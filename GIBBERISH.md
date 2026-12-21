# How the map decides to reset or wreck your car

Notes from reverse engineering Need for Speed: Hot Pursuit Remastered (`NFS11.exe`) while building this collision fix.

Addresses: `exe+X` = `0x140000000 + X` (image base of the memory dump loaded in Ghidra). Code blocks are trimmed Ghidra output (`// ...` = omitted, `/* */` = added comments); the full output is in [`ghidra/`](ghidra/). Function names are descriptive names given here (`FUN_<address>` in Ghidra; the game itself apparently has no symbols).

`car` is a car's physics object, `racer(i)` the per-car game object (`[[exe+129C4C8]+8] + 0x3110 + i*0x1C00`), `slot` a player slot and `P` the physics world object; their fields are listed under [Offsets](#offsets-car-physics-object).

The nine rules follow the order of the table below. Briefly speaking, Rules 1 to 4 are **resets**: the car is teleported back to the last safe point (rule 5) at zero speed, with no crash camera. Rules 6 to 9 are **wrecks**: crash camera, then respawn further down the road. The rest (which cars are checked, surface flags, where the water is, why wrecked cars pass invisible walls, player roles, offsets) is at the end.

| # | Rule | Trigger |
| --- | --- | --- |
| 1 | [Fell out of the world](#1-fell-out-of-the-world) | position y < -50 **[static]** |
| 2 | [Out-of-bounds ground](#2-out-of-bounds-ground) | the surface below the car has flag `0x10`, 2 frames in a row |
| 3 | [Water](#3-water) | the surface below the car has flag `0x20` and the car is less than 2.0 m above it; also for wrecked cars |
| 4 | [Rollover](#4-rollover) | up-vector y < 0.5, 3.0 s in total |
| 5 | [Safe point](#5-safe-point) | where resets put the car: stored every 5 s with all 4 wheels down and the car upright **[static]** |
| 6 | [Wall wreck](#6-wall-wreck) | steep wall, nose within 60°, into-wall speed ≥ 25 m/s, then a drop of more than 20 m/s to below 40 m/s |
| 7 | [Traffic wreck](#7-traffic-wreck) | closing speed along the nose > 44.704 m/s (100 mph), frontal hit |
| 8 | [Car vs car](#8-car-vs-car) | same 100 mph rule; the slower car wrecks **[static]** |
| 9 | [Respawn after a wreck](#9-respawn-after-a-wreck) | after 3.0 s of game time, 50 m ahead, 0.75 × pre-crash speed |

---

## Resets (rules 1–4) and the safe point (rule 5)

All five are in one function, `Reset_CheckAll` (`exe+1F25E0`). It runs every frame for all 8 cars. The per-car timers are at `this+0x12EB0 / 0x12ED0 / 0x12EF0 + 4*car` and count game time (frame dt × time scale). In the Ghidra excerpts, `pbVar16[lVar27 + 0xd170] = 1` is the reset request and `puVar25` points to `racer(i) + 0xC0`.

Rules 1 and 3 are checked for every car, wrecked or not. Rules 2, 4 and 5 are skipped while the car is wrecked. Other players' cars online aren't checked at all, see [Which cars are checked, and in what order](#which-cars-are-checked-and-in-what-order).

### 1. Fell out of the world

Ghidra output (`Reset_CheckAll`, in [`core.c`](ghidra/merged/core.c)):

```c
/* if y < -50 */
if (SUB164(*(undefined1 (*) [16])(puVar25 + 2),4) < _DAT_141269b80) {
  pbVar16[lVar27 + 0xd170] = 1;
// ...
```

Simplified:

```c
if (racer.pos.y < -50.0f) {          // exe+1F2723
  resetRequest[i] = 1;
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `racer.pos.y` | `SUB164(...(puVar25 + 2), 4)` | y of the racer position (`racer+0xD0`) |
| `-50.0f` | `_DAT_141269b80` | |
| `resetRequest[i] = 1` | `pbVar16[lVar27 + 0xd170] = 1` | reset to the safe point |

The only rule with a fixed height. The lowest drivable road is at about 0.9 m (Coral Bay Drive, by the sea), so this only catches a car that fell through the collision mesh. Some out-of-bounds terrain goes lower (down to -214 m under Cascade Terrace), but rule 2 gets the car there first. **[static]**

### 2. Out-of-bounds ground

Ghidra output (`Reset_CheckAll`, in [`core.c`](ghidra/merged/core.c)):

```c
/* if no flag 0x10 below the car */
if ((uVar2 & 0x10) == 0) {
  pfVar28[8] = 0.0;
}
else {
  pfVar28[8] = (float)((int)pfVar28[8] + 1);
  /* if 2nd frame in a row */
  if (1 < (int)pfVar28[8]) {
    pbVar16[lVar27 + 0xd170] = 1;
// ...
```

Simplified:

```c
if ((groundTag & 0x10) == 0) {
  oobFrames[i] = 0;
}
else {
  oobFrames[i] = oobFrames[i] + 1;
  if (1 < oobFrames[i]) {            // exe+1F2A3A
    resetRequest[i] = 1;
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `groundTag` | `uVar2` | tag of the surface below the car (`racer+0x1A60`), see [below](#definition-of-the-surface-below-the-car) |
| `0x10` | | out-of-bounds flag |
| `oobFrames[i]` | `pfVar28[8]` | frames in a row over out-of-bounds ground (`this+0x12EF0 + 4*i`) |

Surface types 23, 24, 33, 34 and 38 have flag `0x10`. If the ray below the car hits one of them two frames in a row, you get reset, at any speed. So a few hidden rock triangles poking out onto the shoulder are enough, even when driving slowly.

These triangles are still solid for a normal car's wheels. With the reset turned off (`exe+1F2A3A` patched out), a car dropped onto the out-of-bounds ground behind a wall just sits there.

Rules 2 and 3 don't care what the wheels or the body touch. They only use one ray per car, cast straight down:

#### Definition of "the surface below the car"

Ghidra output of `SurfaceProbe_Queue` (`exe+1E7BA0`, in [`core.c`](ghidra/merged/core.c)), the per-car loop that queues the ray:

```c
/* if +0x3D6 != 0 && +0x3D8 != 0 */
if ((pcVar6[-2] != '\0') && (*pcVar6 != '\0')) {
  plVar1 = *(longlong **)(pbVar2 + 0x10);
  /* start = racer pos + (0, 0.5, 0) */
  fVar16 = _DAT_140e016e0 + *(float *)(pcVar6 + -0x308);
  fVar17 = fRam0000000140e016e4 + *(float *)(pcVar6 + -0x304);
  fVar18 = fRam0000000140e016e8 + *(float *)(pcVar6 + -0x300);
  fVar19 = fRam0000000140e016ec + *(float *)(pcVar6 + -0x2fc);
  /* next free query slot */
  pfVar9 = (float *)((longlong)*(int *)((longlong)plVar1 + 0xc) * 0x40 + *plVar1);
  /* end = start - (0, 350, 0) */
  fVar20 = fVar16 - _DAT_140e08470;
  fVar13 = fVar17 - fRam0000000140e08474;
  fVar14 = fVar18 - fRam0000000140e08478;
  fVar15 = fVar19 - fRam0000000140e0847c;
  *(int *)((longlong)plVar1 + 0xc) = *(int *)((longlong)plVar1 + 0xc) + 1;
  *pfVar9 = fVar16;
  pfVar9[1] = fVar17;
  pfVar9[2] = fVar18;
  pfVar9[3] = fVar19;
  pfVar9[4] = fVar20;
  pfVar9[5] = fVar13;
  pfVar9[6] = fVar14;
  pfVar9[7] = fVar15;
  /* id = 0x10000 | car index */
  pfVar9[8] = (float)(uVar10 & 0xffff | 0x10000);
// ...
```

`SurfaceProbe_Read` (`exe+1E7E60`, in [`core.c`](ghidra/merged/core.c)), where the result is written into the racer. `param_1` points 0x3110 bytes before racer 0, so `+0x4B60` here is `racer+0x1A50`:

```c
fVar11 = _DAT_140df6a48;
// ...
    /* if finished && kind == 1 && +0x34 != 0 */
    if (((iVar26 == 2) && ((char)((uint)pfVar24[9] >> 0x10) == '\x01')) &&
       (*(char *)(pfVar24 + 0xd) != '\0')) {
      fVar7 = pfVar24[4];
      fVar8 = pfVar24[5];
      fVar29 = pfVar24[6];
      fVar32 = *pfVar24;
      fVar28 = pfVar24[1];
      fVar9 = pfVar24[2];
      lVar19 = (ulonglong)((uint)pfVar24[9] & 0xffff) * 0x1c00;
      /* racer+0x1A50 = plane */
      pfVar2 = (float *)(lVar19 + 0x4b60 + param_1);
      *pfVar2 = fVar7;
      pfVar2[1] = fVar8;
      pfVar2[2] = fVar29;
      pfVar2[3] = 0.0 - (fVar29 * fVar9 + fVar8 * fVar28 + fVar7 * fVar32);
      /* racer+0x1A60 = tag */
      *(float *)(lVar19 + 0x4b70 + param_1) = pfVar24[0xc];
      /* racer+0x1A64 = height */
      *(float *)(lVar19 + 0x4b74 + param_1) = pfVar24[0xb] * fVar11 - fVar12;
// ...
```

Simplified:

```c
// SurfaceProbe_Queue, exe+1E7BA0
if ((racer.flag3D6 != 0) && (racer.flag3D8 != 0)) {
  queue = ...;
  start = racer.pos + (0, 0.5, 0);
  query = &queue.slots[queue.count];      // 0x40 bytes each
  end = start - (0, 350, 0);
  // ...
  query.id = carIndex | 0x10000;
// ...

// SurfaceProbe_Read, exe+1E7E60
// ...
    if (((res.state == 2) && (res.kind == 1)) &&
       (res.hit != 0)) {
      // ...
      racer.groundPlane = res.plane;                // +0x1A50
      // ...
      racer.groundTag = res.tag;                    // +0x1A60
      racer.groundHeight = res.t * -150.0f - 0.5f;  // +0x1A64
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `racer.flag3D6`, `racer.flag3D8` | `pcVar6[-2]`, `*pcVar6` | `racer+0x3D6`, `racer+0x3D8`, unknown |
| `racer.pos` | `pcVar6 + -0x308` | `racer+0xD0` |
| `(0, 0.5, 0)`, `(0, 350, 0)` | `_DAT_140e016e0`, `_DAT_140e08470` | |
| `query.id` | `pfVar9[8]` | high half 1 = "ray below the car", low half = car index |
| `res.state`, `res.kind`, `res.hit` | `iVar26`, `pfVar24[9] >> 16`, `pfVar24 + 0xd` | 2 = finished; kind from the id; `+0x34` |
| `res.t` | `pfVar24[0xb]` | hit field; `fVar11` = -150, `fVar12` = 0.5 |

Every frame `exe+1E7D10` queues one ray for each of the 8 cars. It starts 0.5 m above the racer position (`racer+0xD0`, slightly below the body centre) and goes straight down for 350 m. `exe+1E87B1` writes the result into the racer:

| Offset | Value |
| --- | --- |
| `racer+0x1A50` | plane of the hit triangle (normal x/y/z, distance) |
| `racer+0x1A60` | collision tag of the first triangle the ray hits: surface type × 256 + flags |
| `racer+0x1A64` | height of the racer position above the hit surface (`hit field × (-150) - 0.5`) |

`racer(i) = [[exe+129C4C8]+8] + 0x3110 + i*0x1C00`, where `i = car+0x2188`.

So rule 2 fires once the car's centre has been above an out-of-bounds triangle for 2 frames with nothing in between. The car can be in the air touching nothing, doesn't matter.

### 3. Water

Ghidra output (`Reset_CheckAll`, in [`core.c`](ghidra/merged/core.c)):

```c
uVar2 = *(uint *)(puVar25 + 0x334);
/* if flag 0x20 below && height < 2.0 */
if (((uVar2 & 0x20) != 0) &&
   (*(float *)((longlong)puVar25 + 0x19a4) <= fVar12 &&
    fVar12 != *(float *)((longlong)puVar25 + 0x19a4))) {
  pbVar16[lVar27 + 0xd170] = 1;
// ...
```

Simplified:

```c
groundTag = racer.groundTag;
if (((groundTag & 0x20) != 0) &&
   (racer.groundHeight <= 2.0f &&
    2.0f != racer.groundHeight)) {   // exe+1F279D
  resetRequest[i] = 1;
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `groundTag` | `uVar2 = *(puVar25 + 0x334)` | `racer+0x1A60` |
| `0x20` | | water flag (type 38 only) |
| `racer.groundHeight` | `puVar25 + 0x19a4` | `racer+0x1A64`, height above that surface |
| `<= 2.0f && 2.0f !=` | `fVar12` = 2.0 | i.e. `< 2.0` |

Water is collision surface type 38. Every type-38 triangle in the map has flags `0x30`, so it is water (`0x20`) and out-of-bounds ground (`0x10`) at the same time. **[static]**

There is no fixed sea level. The rule fires when the ray below the car hits a `0x20` triangle and the car is less than 2.0 m above it, so a lake at 120 m works just like the sea at 0. Those triangles are out-of-bounds ground too, so a car over water at any height gets reset by rule 2 after 2 frames anyway. The 2 m rule only skips that wait near the surface.

Like rule 1, this runs *before* the wreck check (see [Which cars are checked, and in what order](#which-cars-are-checked-and-in-what-order)) **[static]**, so a wrecked car that flies over a wall into a lake gets put back on the road right away.

Heights of every water surface in the map: [Where the water is](#where-the-water-is).

### 4. Rollover

Ghidra output (`Reset_CheckAll`, in [`core.c`](ghidra/merged/core.c)):

```c
/* up.y < 0.5 */
bVar7 = fRam0000000140de5928 * auVar30._8_4_ + fRam0000000140de5924 * auVar30._4_4_ +
        _DAT_140de5920 * auVar30._0_4_ < _DAT_140de5970;
if (bVar7) {
  lVar23 = func_0x0001405130e0(_DAT_14129c498);
  /* timer += dt * time scale */
  pfVar28[-8] = *(float *)(lVar23 + 0x14) * *(float *)(lVar23 + 0x10) + pfVar28[-8];
}
// ...
/* if timer > 3.0 */
if (fVar13 < pfVar28[-8]) {
  pbVar16[lVar27 + 0xd170] = 1;
// ...
```

`up.y < 0.5 = cos 60°`: tilt > 60° in any direction. Speed and wheel contact are not checked.

Simplified:

```c
rolled = car.up.y < 0.5f;            // exe+1F2925
if (rolled) {
  clock = func_1405130E0(DAT_14129C498);
  rollTimer[i] = clock.dt * clock.timeScale + rollTimer[i];
}
// ...
if (3.0f < rollTimer[i]) {           // exe+1F29C9
  resetRequest[i] = 1;
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `car.up.y` | `fRam...5928 * auVar30._8_4_ + ...` | y component of the body up vector |
| `0.5f` | `_DAT_140de5970` | cos 60° |
| `func_1405130E0`, `clock` | `func_0x0001405130e0`, `lVar23` | clock: frame dt, time scale |
| `rolled` | `bVar7` | reused by the safe point (rule 5) |
| `rollTimer[i]` | `pfVar28[-8]` | `this+0x12EB0 + 4*i`; cleared only by a reset or race start (`exe+1E6670`) |
| `3.0f` | `fVar13` | constant at `exe+DF64DC` |

The timer is **not** cleared when the car lands back on its wheels. Several short tilts in one race add up. So a crash can trigger it well under 3 s later.

While the car is wrecked, the rollover check is skipped, so the timer doesn't run.

### 5. Safe point

Ghidra output (`Reset_CheckAll`, in [`core.c`](ghidra/merged/core.c)):

```c
/* if 4 wheels loaded && !rolled && no 0x10 && no 0x20 */
if (((iVar22 != 0xf && (iVar21 != 0xf && (iVar20 != 0xf && iVar19 != 0xf))) && (!bVar7)) &&
   (((uVar2 & 0x10) == 0 && ((uVar2 & 0x20) == 0)))) {
  /* if timer > 5.0 */
  if (fVar14 < *pfVar28) {
// ...
```

Simplified:

```c
if (((wheel4 != 0xF && (wheel3 != 0xF && (wheel2 != 0xF && wheel1 != 0xF))) && (!rolled)) &&
   (((groundTag & 0x10) == 0 && ((groundTag & 0x20) == 0)))) {
  if (5.0f < safeTimer[i]) {         // exe+1F2977
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `wheel1..4` | `iVar19..iVar22` | `movmskps(\|wheel\| <= eps)` of the wheels at `car+0x1210/1340/1470/15A0`; 0xF = no load |
| `rolled` | `bVar7` | rollover test from rule 4 |
| `groundTag` | `uVar2` | surface below the car |
| `safeTimer[i]` | `*pfVar28` | `this+0x12ED0 + 4*i` |
| `5.0f` | `fVar14` | constant at `exe+DF64E8` |

Inside: the racer transform (`racer+0xA0..0xDF`) is copied into the safe point and the timer is cleared.

Every > 5.0 s (constant `exe+DF64E8`) the game stores the current position and heading as the respawn point, but only if all four wheels are in contact, up.y >= 0.5, and the car is not over out-of-bounds ground or water. **[static]**

---

## Wrecks (rules 6–9)

Wrecks are a separate system. The car gets a wreck flag on the frame of impact, and damage points don't matter in a race.

| Flag | Meaning |
| --- | --- |
| `car+0x3BFA` | wrecked by hitting traffic or being hit by another car |
| `car+0x3BFB` | wrecked by hitting a wall |
| `car+0x3BE8` | damage-bar wreck type 1-5 (pursuit health); always 0 in races |

Per-frame entry: `exe+4D04B0` (damage update) → `exe+4D2740`, which walks three contact tables per car: car-vs-car, car-vs-traffic, car-vs-wall.

### 6. Wall wreck

The thresholds sit in a parameter table at `P+0x80`, called `B` in this section. `WallContact_Init` gets it as `param_4` and copies the values into each contact.

Ghidra output, in [`core.c`](ghidra/merged/core.c). First `WallContact_Classify` (`exe+46A510`):

```c
if (param_1[0x3e] != 0) {
  /* if >= 25 m/s into the wall */
  if (*(float *)(param_1 + 0x32) <= 0.0 - *(float *)(param_1[0x3e] + 0x30)) {
// ...
    /* if nose within 60 deg */
    if (auVar53._0_4_ < fVar52) {
      return 1;
    }
  }
  return 2;
}
// ...
return 0;
```

`WallContact_Update` (`exe+469350`):

```c
/* if type != 3 */
if ((int)param_1[0x3f] != 3) {
  uVar10 = WallContact_Classify();
  *(undefined4 *)(param_1 + 0x3f) = uVar10;
}
// ...
/* if head-on && wreckable */
if (((int)param_1[0x3f] == 1) && (*(char *)((longlong)param_1 + 300) != '\0')) {
  iVar2 = *(int *)((longlong)param_1 + 0x124);
  fVar22 = 0.0 - *(float *)(lVar3 + 0x30);
  *(int *)((longlong)param_1 + 0x124) = iVar2 + 1;
  /* if 3rd head-on || (into-wall drop > 20 && now < 40) */
  if ((1 < iVar2) ||
     ((*(float *)(param_1 + 0x3c) < *(float *)((longlong)param_1 + 0x10c) - fVar22 &&
      (fVar22 < *(float *)((longlong)param_1 + 0x1e4))))) {
    /* type 4 = wall wreck */
    *(undefined4 *)(param_1 + 0x3f) = 4;
  }
// ...
```

The start value is set in `WallContact_Init` (`exe+469110`, in [`supporting.c`](ghidra/merged/supporting.c)):

```c
/* 3 if param_6, else 0 */
*(uint *)(param_1 + 0x3f) = -(uint)(param_6 != '\0') & 3;
```

`Wreck_ProcessCollisions` (`exe+4D2740`), the part that walks the wall table:

```c
lVar14 = *param_1;
iVar13 = *(int *)(lVar21 + 0x168 + lVar14);
/* if count > 2 && type != 0 */
if ((2 < iVar13) && (iVar4 = *(int *)(lVar21 + 0x160 + lVar14), iVar4 != 0)) {
// ...
  /* if type == 4 */
  if (iVar4 == 4) {
    iVar18 = 2;
    /* wall wreck flag */
    *(undefined1 *)(lVar5 + 0x3bfb) = 1;
// ...
```

Thresholds were read from game memory; the branch logic is **[static]**.

Simplified:

```c
// WallContact_Classify, exe+46A510
if (contact.bestPlane != 0) {
  if (contact.minImpact <= -contact.bestPlane.normalVel) {
// ...                                       (steep-wall test, best plane)
    if (cos60 < cosNoseToNormal) {
      return 1;                             // head-on
    }
  }
  return 2;                                 // scrape
}
// ...
return 0;                                   // no wall plane

// WallContact_Update, exe+469350
if (contact.type != 3) {
  newType = WallContact_Classify();         // 0, 1, 2
  contact.type = newType;
}
// ...
if ((contact.type == 1) && (contact.canWreck != 0)) {
  headOns = contact.headOnCount;
  intoWallNow = -contact.bestPlane.normalVel;
  contact.headOnCount = headOns + 1;
  if ((1 < headOns) ||
     ((contact.minDrop < contact.intoWallFirst - intoWallNow &&
      (intoWallNow < contact.maxAfter)))) {
    contact.type = 4;                       // exe+469450
  }
// ...

// WallContact_Init, exe+469110
contact.type = -(param_6 != 0) & 3;         // 3 if param_6, else 0

// Wreck_ProcessCollisions, exe+4D2740, wall table
table = *param_1;
count = wall[i].count;
if ((2 < count) && (type = wall[i].type, type != 0)) {
// ...
  if (type == 4) {
    result = 2;
    car.wallWreck = 1;                      // car+0x3BFB
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `contact.bestPlane` | `param_1[0x3e]` (`lVar3`) | of this contact's steep planes (`abs(normal·up) < 0.8`), the one the nose points at most directly (largest `cosNoseToNormal`) |
| `-bestPlane.normalVel` | `0.0 - *(float *)(param_1[0x3e] + 0x30)` | **into-wall speed**: the velocity component along the wall normal |
| `contact.minImpact` | `param_1 + 0x32` | 25 m/s (`B+0x00`) |
| `cos60`, `cosNoseToNormal` | `auVar53._0_4_`, `fVar52` | cos 60° (60° from `B+0x10`), cos of the nose-to-normal angle |
| `contact.type` | `param_1[0x3f]` | 0 no wall plane, 1 head-on, 2 scrape, 4 wall wreck; 3 = start value when `param_6` of `WallContact_Init` is set, never reclassified |
| `contact.canWreck` | `param_1 + 300` | `+0x12C` |
| `contact.headOnCount` | `param_1 + 0x124` | |
| `contact.intoWallFirst` | `param_1 + 0x10c` | into-wall speed stored at first contact |
| `contact.minDrop`, `contact.maxAfter` | `param_1 + 0x3c`, `param_1 + 0x1e4` | 20 and 40 m/s (`B+0x50`, `B+0x54`) |
| `wall[i].count`, `wall[i].type` | `lVar21 + 0x168`, `+ 0x160` | wall table at `P+0x140 + i*0x30` |

So a wall wreck needs a steep wall, an angle within 60°, at least 90 km/h into the wall, and a big enough drop in into-wall speed. Glancing hits almost never wreck as common sense.

All three numbers (25, 20, 40) are compared against the same value: the into-wall speed, i.e. the car's velocity component along the wall normal, not its total speed. A car that stops or bounces off the wall drops that component to about 0 or below, so "dropped by more than 20" and "now below 40" usually hold together. In other words, how fast the car still slides along the wall doesn't matter (apparently). **[static]**

### 7. Traffic wreck

Ghidra output. `CrashParams_CarVsTraffic` (`exe+3080840`, in [`core.c`](ghidra/merged/core.c)):

```c
lVar13 = func_0x000140171950(param_3,auStack_88);
/* if 44.704 < v_car.nose - v_traffic.nose */
if (_DAT_140df6af0 <
    (*(float *)(lVar13 + 0x28) * fVar24 + *(float *)(lVar13 + 0x24) * fVar23 +
    *(float *)(lVar13 + 0x20) * fVar22) -
    (*(float *)(lVar13 + 0x28) * fVar21 + *(float *)(lVar13 + 0x24) * fVar20 +
    *(float *)(lVar13 + 0x20) * fVar19)) {
  *(undefined2 *)(param_2 + 0x26) = 0x101;
// ...
```

`CrashContact_Mark` (`exe+467840`, in [`supporting.c`](ghidra/merged/supporting.c)), the frontal-hit test:

```c
/* if frontal */
if (auVar25._0_4_ < auVar43._8_4_) {
  *(undefined1 *)((longlong)param_1 + 0x89) = 1;
// ...
```

`Wreck_ProcessCollisions` (`exe+4D2740`, in [`core.c`](ghidra/merged/core.c)), the part that walks the traffic table:

```c
/* if crash contact */
if (pauVar16[5][8] != '\0') {
  uVar19 = 2;
  lVar15 = *(longlong *)(*(longlong *)pauVar16[5] + 8);
  /* traffic wreck flag */
  *(undefined1 *)(lVar5 + 0x3bfa) = 1;
  *(undefined1 *)(lVar15 + 0x2292) = 1;
// ...
```

Simplified:

```c
// CrashParams_CarVsTraffic, exe+3080840
m = func_140171950(car, buf);
if (44.704f <
    dot(m.nose, carVel) - dot(m.nose, trafficVel)) {
  contact.crash = 0x101;                    // +0x98 = +0x99 = 1
// ...

// CrashContact_Mark, exe+467840
if (a < b) {
  contact.isWreck = 1;                      // +0x89
// ...

// Wreck_ProcessCollisions, exe+4D2740, traffic table
if (contact.crash != 0) {
  result = 2;
  traffic = contact.other;
  car.carWreck = 1;                         // car+0x3BFA
  traffic.hit = 1;                          // +0x2292
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `44.704f` | `_DAT_140df6af0` | 100 mph in m/s |
| `func_140171950`, `m` | `func_0x000140171950`, `lVar13` | body matrix; `m + 0x20..0x28` = nose direction vector |
| `carVel`, `trafficVel` | `fVar22..24`, `fVar19..21` | |
| `a < b` | `auVar25._0_4_ < auVar43._8_4_` | contact mostly along the nose, not the side |
| `contact.crash` | `param_2 + 0x26` / `pauVar16[5][8]` | crash contact flag in the two functions |

Frontal hits above 161 km/h closing speed wreck, side swipes don't.

### 8. Car vs car

Ghidra output. `CrashParams_CarVsCar` (`exe+3078DB0`, in [`core.c`](ghidra/merged/core.c)): the 100 mph test. It is run from both cars' side (X and Y); one of them is shown:

```c
/* if no respawn protection && both can wreck */
if ((((*(char *)(param_3 + 0x3bf3) == '\0') && (*(char *)(param_3 + 0x3bf4) != '\0')) &&
    (*(char *)(param_4 + 0x3bf3) == '\0')) && (*(char *)(param_4 + 0x3bf4) != '\0')) {
// ...
  /* if 44.704 < v_X.nose_X - v_Y.nose_X */
  if (_DAT_140df6af0 <
      (*(float *)(lVar8 + 0x28) * fVar19 + *(float *)(lVar8 + 0x24) * fVar17 +
      *(float *)(lVar8 + 0x20) * fVar15) -
      (*(float *)(lVar8 + 0x28) * fVar18 + *(float *)(lVar8 + 0x24) * fVar16 +
      *(float *)(lVar8 + 0x20) * fVar14)) {
    *(undefined1 *)((longlong)param_2 + 0x99) = 1;
// ...
```

`Wreck_ProcessCollisions` (`exe+4D2740`, in [`core.c`](ghidra/merged/core.c)), the part that walks the car-car table and decides which car wrecks:

```c
/* if no damage wreck && crash && ((switch off && same side) || slower) */
if (((*(int *)(lVar5 + 0x3be8) == 0) && (pauVar16[5][4] != '\0')) &&
   (((cVar11 = func_0x0001402b4ea0(_DAT_14129c4a0), auVar33 = _DAT_140de5990,
     cVar11 == '\0' && (*(char *)(lVar5 + 0x3bed) == *(char *)(lVar15 + 0x3bed))) ||
    (afStack_d8[0] =
          SUB164(*(undefined1 (*) [16])(lVar5 + 0x2010),0) * _DAT_1412ceca0,
    afStack_d8[0] < *(float *)(lVar15 + 0x2010) * _DAT_1412ceca0)))) {
  /* car wreck flag */
  *(undefined1 *)(lVar5 + 0x3bfa) = 1;
// ...
```

Simplified:

```c
// CrashParams_CarVsCar, exe+3078DB0
if ((((A.protect == 0) && (A.canWreck != 0)) &&
    (B.protect == 0)) && (B.canWreck != 0)) {
// ...
  if (44.704f <
      dot(X.nose, X.vel) - dot(X.nose, Y.vel)) {
    contact.crash = 1;                      // +0x99
// ...

// Wreck_ProcessCollisions, exe+4D2740, car-car table
if (((car.dmgWreckType == 0) && (contact.crash != 0)) &&
   (((sw = func_1402B4EA0(), sw == 0 && (car.side == other.side))) ||
    (car.speed * k < other.speed * k))) {
  car.carWreck = 1;                         // car+0x3BFA, exe+4D2AFE
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `A`, `B` | `param_3`, `param_4` | the two cars |
| `protect`, `canWreck` | `+0x3BF3`, `+0x3BF4` | respawn protection, can wreck |
| `X`, `Y` | `lVar9`, `param_4` | X = a car that is not role 1 (see [Player roles](#player-roles)) |
| `car.dmgWreckType` | `lVar5 + 0x3be8` | |
| `contact.crash` | `pauVar16[5][4]` | |
| `sw` | `func_0x0001402b4ea0(...)` | unknown mode switch |
| `side` | `+0x3BED` | |
| `speed`, `k` | `+0x2010`, `_DAT_1412ceca0` | speed in mph, unit factor |

More intuitively, a simple crash-check formula could be written as follows **[static]**:

def Closing speed along car $X$'s nose ($\hat n_X$ = unit nose vector, $\vec v$ = velocity):

$$c_X = \hat n_X \cdot (\vec v_X - \vec v_Y)$$

The test runs from both sides, so the contact is marked as a crash if either closing speed is above 100 mph (44.704 m/s):

$$\text{crash} = \left(c_A > 44.704\right) \lor \left(c_B > 44.704\right)$$

Then, for each car $i$ with opponent $j$ (team = `side`, `+0x3BED`; $\text{speed}$ = `+0x2010`):

$$
\text{wreck}_i =
\begin{cases}
\text{crash}, & \text{same team and } \mathit{sw} = 0 \\
\text{crash} \land \text{speed}_i < \text{speed}_j, & \text{different teams, or } \mathit{sw} \neq 0
\end{cases}
$$

So with $\mathit{sw} = 0$, a crash between two cars of the same team wrecks both of them; between different teams only the slower car wrecks. $\mathit{sw}$ is the return value of `func_1402B4EA0`; which event type or game mode sets it is unknown.

Preconditions: neither car has respawn protection, both can wreck, and $\text{dmgWreckType}_i = 0$.

### 9. Respawn after a wreck

Ghidra output. `Wreck_OnBegin` (`exe+295B4B0`, in [`supporting.c`](ghidra/merged/supporting.c)):

```c
cVar9 = func_0x0001402b0ea0(*param_1);
if (cVar9 == '\0') {
  /* speed = 0.75 * pre-crash speed */
  fVar13 = _DAT_1411c8eb8 * fVar13;
// ...
```

`Wreck_RespawnTick` (`exe+2568C0`, in [`core.c`](ghidra/merged/core.c)):

```c
fVar10 = *(float *)(lVar6 + 0x14) * *(float *)(lVar6 + 0x10) +
         *(float *)((longlong)param_1 + lVar9 * 4 + 0x5c0);
*(float *)((longlong)param_1 + lVar9 * 4 + 0x5c0) = fVar10;
/* if timer <= 3.0 */
if (fVar10 <= _DAT_1411c8eb0) {
  return;
}
// ...
  /* place 50 m ahead, flags 0x76 */
  func_0x00014031a8c0(*param_1 + 0x31240,param_3,param_1 + lVar9 * 2 + 0x94,
                      param_1 + lVar9 * 2 + 0xa4,
                      *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5a0),_DAT_1411c8ea4,0,
                      0x76);
```

Simplified:

```c
// Wreck_OnBegin, exe+295B4B0
flag = func_1402B0EA0(game);
if (flag == 0) {
  speed = 0.75f * speed;                    // pre-crash speed
// ...

// Wreck_RespawnTick, exe+2568C0
timer = clock.dt * clock.timeScale +
        wreckTimer[i];
wreckTimer[i] = timer;
if (timer <= 3.0f) {
  return;
}
// ...
  func_14031A8C0(roadNet, car, &wreckPos[i],
                 &wreckDir[i],
                 wreckNode[i], 50.0f, 0,
                 0x76);
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `flag` | `cVar9` | unknown |
| `func_14031A8C0` | `func_0x00014031a8c0` | leads to `Respawn_PlaceOnRoad` |
| `speed` | `fVar13` | from `car+0x3AC0` (wall wrecks: speed at first impact) |
| `0.75f`, `3.0f`, `50.0f` | `_DAT_1411c8eb8`, `_DAT_1411c8eb0`, `_DAT_1411c8ea4` | |
| `wreckTimer[i]` | `param_1 + 0x5c0 + 4*i` | game time |
| `wreckPos[i]`, `wreckDir[i]`, `wreckNode[i]` | `param_1 + i*2 + 0x94`, `+ 0xa4`, `+ 0x5a0` | stored at wreck start (`this+0x4A0 + 16*i`, ...) |

The 3.0 s timer counts game time. The crash camera runs in slow motion, so a wreck lasts about 6.5 s in real time. (Physics runs on scaled game time, so it is unaffected; the exact slow-motion curve (if so?) wasn't measured.)

The car comes back at 0.75 × its pre-crash speed.

Where exactly the car is put back **[static]**. Ghidra output of `Respawn_PlaceOnRoad` (`exe+31B8B0`, in [`core.c`](ghidra/merged/core.c)):

```c
/* nearest edge, height difference < 3 m */
cVar7 = func_0x00014031bee0(param_1,&uStack_118,&fStack_128,&param_6,&param_5,_DAT_1411cdef0);
/* if none: < 6 m; if still none: any height */
if (((cVar7 == '\0') &&
    (cVar7 = func_0x00014031bee0(param_1,&uStack_118,&fStack_128,&param_6,&param_5,
                                 fVar16 + _DAT_1411cdef0), cVar7 == '\0')) &&
   (cVar7 = func_0x00014031bee0(param_1,&uStack_118,&fStack_128,&param_6,&param_5,_DAT_140de8aa4),
   cVar7 == '\0')) {
// ...
  /* node side vectors */
  fVar15 = *(float *)(lVar1 + 0x14);
  fVar17 = *(float *)(lVar1 + 0x18);
  fVar19 = *(float *)(lVar2 + 0x14);
  fVar18 = *(float *)(lVar2 + 0x18);
  /* if side points left: flip */
  if (fVar20 * fVar17 + (float)((uint)fVar21 ^ uVar6) * fVar15 < 0.0) {
    fVar15 = (float)((uint)fVar15 ^ uVar6);
    fVar17 = (float)((uint)fVar17 ^ uVar6);
  }
  if (fVar20 * fVar18 + (float)((uint)fVar21 ^ uVar6) * fVar19 < 0.0) {
    fVar19 = (float)((uint)fVar19 ^ uVar6);
    fVar18 = (float)((uint)fVar18 ^ uVar6);
  }
  fVar17 = (fVar18 - fVar17) * fVar23 + fVar17;
  fVar15 = (fVar19 - fVar15) * fVar23 + fVar15;
  /* half node width */
  fVar23 = ((*(float *)(lVar2 + 0x1c) - *(float *)(lVar1 + 0x1c)) * fVar23 +
           *(float *)(lVar1 + 0x1c)) * _DAT_140deee7c;
  /* if flag 0x01 not set */
  if ((param_3 & 1) == 0) {
    /* if flag 0x02 set: shift right */
    if ((param_3 & 2) != 0) {
      fVar16 = fVar15 * fVar23 + fVar16;
      fVar14 = fVar14 + fVar17 * fVar23;
// ...
```

Simplified:

```c
// Respawn_PlaceOnRoad, exe+31B8B0, flags = 0x76
found = RoadNet_FindEdge(anchor, 3.0f);
if (((found == 0) &&
    (found = RoadNet_FindEdge(anchor,
                              3.0f + 3.0f), found == 0)) &&
   (found = RoadNet_FindEdge(anchor, FLT_MAX),
   found == 0)) {
// ...                                       (walk 50 m along the nodes: nodeA, nodeB, t)
  sideA = nodeA.side;
  sideB = nodeB.side;
  if (dir.x * sideA.z - dir.z * sideA.x < 0.0) {
    sideA = -sideA;
  }
  if (dir.x * sideB.z - dir.z * sideB.x < 0.0) {
    sideB = -sideB;
  }
  side = lerp(sideA, sideB, t);
  halfWidth = lerp(nodeA.width, nodeB.width, t) * 0.5f;
  if ((flags & 1) == 0) {
    if ((flags & 2) != 0) {
      pos.x = side.x * halfWidth + pos.x;
      pos.z = pos.z + side.z * halfWidth;
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `RoadNet_FindEdge` | `func_0x00014031bee0` | in [`supporting.c`](ghidra/merged/supporting.c) |
| `3.0f`, `FLT_MAX` | `_DAT_1411cdef0`, `_DAT_140de8aa4` | height tolerance: 3 m, then 6 m, then unlimited |
| `nodeA`, `nodeB` | `lVar1`, `lVar2` | the two nodes around the point 50 m ahead (node: 0x28 bytes) |
| `side` | node `+0x14`, `+0x18` | side vector, flipped to point right of the travel direction |
| `width` | node `+0x1C` | `* 0.5` = `_DAT_140deee7c` |
| `anchor`, `dir` | `uStack_118`, `fVar20` / `fVar21` | wreck position and direction from the caller (`wreckPos[i]`, `wreckDir[i]`) |
| `pos`, `t` | `fVar16` / `fVar14`, `fVar23` | the point 50 m ahead (x, z); position between the two nodes, 0 to 1 |
| `flags` | `param_3` | option bits from the caller (not surface flags). `0x01` set: move the car half a node width left; else `0x02` set: move it right. Wreck respawn passes `0x76` (`0x02` set, `0x01` clear), so the car lands half a node width right of the road line |

So the car comes back 50 m ahead on the road-network line, shifted half a node width to the right of the travel direction.

---

## What this means for the fix

Each road piece (`TRK_UNITn_GR.BNDL`) has an invisible collision mesh, and every triangle has a surface type. Some types (rocks, slopes, water behind the barriers) are out of bounds ([rule 2](#2-out-of-bounds-ground)). Invisible walls are another surface type.

| Spot | Track unit | Problem | Fix |
| --- | --- | --- | --- |
| Mission Beach, seaside straight | 19 | Rock collision pokes about 3 m out past the fence; touching it resets you | Vertices moved behind the fence |
| Cascade Terrace | 168 | Hidden rock collision sticks out past the guard rail | Vertices moved behind the rail |
| Bear Hollow | 71 | Rock collision sticks out 1.1 m under the low wall | Vertices moved 0.3 m behind the back of the wall |
| Lost Horse Road | 162 | Rock collision sticks out 1.6 m under the low wall | Vertices moved 0.3 m behind the back of the wall |
| Boulder Road rock island, Boulder Road east T-junction, Sunset Drive junction, two Lakeside Avenue junctions | 158, 233, 4, 7, 8 | At high speed the car went straight through the wall and kept driving (rock island), or was pulled back onto the road at zero speed (junctions) | 5 extra wall layers |

**Rock spots (Mission Beach, Cascade Terrace, Bear Hollow, Lost Horse Road).** Out-of-bounds triangles reached onto the drivable side of the wall. Touching them triggers Rule 2 (2 frames over out-of-bounds ground), which resets you at any speed. Those vertices were moved behind the wall, nothing was added. Side effect: scraping the wall, the car can push slightly into the visible rock model (visual only, but who cares lol).

**Rock island wall (Boulder Road, unit 158).** At high speed a car could go straight through the wall and keep driving. After the fix it should wreck on the wall normally.

**Junction walls (Boulder Road east T-junction, Sunset Drive, Lakeside Avenue x2).** At high speed the car was pulled back to just in front of the wall at full speed, without wrecking. Only the out-of-bounds rule fits: the car's centre got above the out-of-bounds ground behind the wall for 2 frames before the car could wreck. With the extra layers it wrecks on the wall normally, most likely because they stop it before its centre gets that far. Wrecked cars ignore invisible-wall triangles (flag `0x08`), so crashing over the barrier still works.

### Conditions for a wall reset

The reset rules have no speed threshold. A car hitting a wall is pulled back instead of wrecking only if **all** of this happens:

1. There is out-of-bounds ground just behind the wall. **[static]**
2. The car's centre is over it for 2 frames.
3. The car hasn't wrecked yet. A hard head-on hit usually wrecks first ([wall wreck rule](#6-wall-wreck)).
4. The car pushes into the wall that far. Most walls stop it first, and angled hits usually bounce off or wreck.

These spots can't be found by scanning the collision mesh. Walls that reset you and walls that don't look the same as both having a thin strip of normal ground with out-of-bounds ground right behind it. Whether a car gets reset depends on how far it pushes into the wall and whether it wrecks first, which only shows up when driving. In other words, the mesh can only tell which walls are safe: a wall with no out-of-bounds ground right behind it obviously can't reset you. **[static]**

So the fixes above are mostly based on cases found by driving, and may not cover every such spot in the game. New spots will be fixed as they are found, if I can be bothered.

Other things that look like a wall reset:

- **Rollover**: the 3.0 s timer adds up over the whole race and isn't cleared when the car lands, so a crash can trigger it well under 3 s later.
- **Water**: checked even for wrecked cars, so crashing over the barrier into water puts you back on the road.
- **Right after a respawn** the car can't wreck for a short time, so the reset checks stay active. **[static]**

---

## Other findings

### Which cars are checked, and in what order

Ghidra output (`Reset_CheckAll`, in [`core.c`](ghidra/merged/core.c)): which cars are checked, then the checks in the order they run:

```c
/* if the car is checked at all */
if ((((*(char *)((longlong)puVar25 + 0x316) != '\0') &&
     (*(char *)((longlong)puVar25 + 0x317) != '\0')) &&
    (cVar17 = func_0x0001401f6660(puVar25 + -0x18), cVar17 != '\0')) &&
   ((-1 < *(int *)(*(longlong *)(_DAT_14129c508 + 8) + 0x44520 +
                  (longlong)*(int *)(puVar25 + 0x31c) * 4) &&
    ((iVar18 = -1, *(int *)(puVar25 + 0x31d) == -1 ||
     (iVar18 = func_0x0001402b44b0(_DAT_14129c4a0), iVar18 != 1)))))) {
// ...
  /* rule 1 */
  if (SUB164(*(undefined1 (*) [16])(puVar25 + 2),4) < _DAT_141269b80) {
// ...
  /* rule 3 */
  if (((uVar2 & 0x20) != 0) &&
     (*(float *)((longlong)puVar25 + 0x19a4) <= fVar12 &&
      fVar12 != *(float *)((longlong)puVar25 + 0x19a4))) {
// ...
  /* if not wrecked: rules 4, 5, 2 */
  if (((*(int *)(lVar3 + 0x3be8) == 0) && (*(char *)(lVar3 + 0x3bfa) == '\0')) &&
     (*(char *)(lVar3 + 0x3bfb) == '\0')) {
// ...
```

Simplified:

```c
// Reset_CheckAll, exe+1F25E0, for each car i
if ((((racer.flag3D6 != 0) &&
     (racer.flag3D7 != 0)) &&
    (ok = func_1401F6660(racer), ok != 0)) &&
   ((-1 < table44520[racer.idx19A0] &&
    ((role = -1, racer.playerSlot == -1 ||
     (role = func_1402B44B0(game, racer.playerSlot), role != 1)))))) {
// ...
  if (racer.pos.y < -50.0f) {                         // rule 1
// ...
  if (((groundTag & 0x20) != 0) &&
     (racer.groundHeight <= 2.0f &&
      2.0f != racer.groundHeight)) {                  // rule 3
// ...
  if (((car.dmgWreckType == 0) && (car.carWreck == 0)) &&
     (car.wallWreck == 0)) {                          // rules 4, 5, 2
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `racer.flag3D6` | `puVar25 + 0x316` | `racer+0x3D6`, unknown; also required for the ray below the car |
| `racer.flag3D7` | `puVar25 + 0x317` | `racer+0x3D7`, unknown |
| `func_1401F6660(racer)` | `func_0x0001401f6660(puVar25 + -0x18)` | unknown |
| `table44520[racer.idx19A0]` | `[[exe+129C508]+8] + 0x44520`, index `puVar25 + 0x31c` | unknown table, index at `racer+0x19A0` |
| `racer.playerSlot` | `puVar25 + 0x31d` | `racer+0x19A8`, -1 = none |
| `func_1402B44B0`, `role` | `func_0x0001402b44b0`, `iVar18` | role at player slot `+0x880` (Ghidra drops the slot argument); 1 = another player's car online |
| `car` | `lVar3` | the car's physics object |
| `dmgWreckType`, `carWreck`, `wallWreck` | `+0x3BE8`, `+0x3BFA`, `+0x3BFB` | the three wreck flags |

Cars whose player slot has role 1 skip all of it (`exe+1F26EE`). See [Player roles](#player-roles).

### Surface flags

The low byte of a collision tag holds six yes/no properties of the surface type. **[static]**

| Flag | Surface types | What it does |
| --- | --- | --- |
| `0x08` | 22, 37, 39 (invisible walls) | removed from a wrecked car's body collision, see [Why wrecked cars fly through invisible walls](#why-wrecked-cars-fly-through-invisible-walls) |
| `0x10` | 23, 24, 33, 34, 38 (rocks, slopes, water edges behind barriers) | out-of-bounds reset, rule 2 |
| `0x20` | 38 only (water) | water reset, rule 3 |
| `0x04` | none in the map | removed from the body collision of a car that is not wrecked (same filter as `0x08`) |
| `0x01`, `0x02` | road and other types | unknown |

### Where the water is

The water is not all at sea level:

| Where | Water height (y) |
| --- | --- |
| Grand Ocean, Coral Bay, the Lakeside lake, the sea off Sunset | 0 |
| Sea off Mission Beach | ≈ 0.8 |
| Oakmont Valley reservoir | ≈ 99.4 |
| Carson Ridge, lower lake | -15.0 |
| Carson Ridge, upper lake | ≈ 122.5 |

All heights here come from the collision mesh in the game. **[static]**

### Why wrecked cars fly through invisible walls

Ghidra output of `Collision_FilterTriangles` (`exe+4CD420`, in [`core.c`](ghidra/merged/core.c)):

```c
if (cVar7 != '\0') {
  /* if 3BE8 == 0 && 3BFA == 0 && 3BFB == 0 */
  if (((*(int *)(puVar14 + 0x77d) == 0) && (*(char *)((longlong)puVar14 + 0x3bfa) == '\0')) &&
     (*(char *)((longlong)puVar14 + 0x3bfb) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  bVar5 = (bool)(bVar4 ^ 1);
  /* role 0? */
  cVar7 = Car_IsRole(puVar14,0);
  if (cVar7 != '\0') {
    bVar6 = true;
// ...
        /* if (no 0x04 || wrecked) && (no 0x08 || !wrecked) && (no 0x10 || wrecked): keep */
        if (((((uVar8 & 4) == 0) || (bVar4)) && (((uVar8 & 8) == 0 || (bVar5)))) &&
           (((uVar8 & 0x10) == 0 || (bVar4)))) {
          /* if 0x40 && not role 0: drop */
          if (((uVar8 & 0x40) != 0) && (!bVar6)) {
// ...
```

Before collision is solved, `exe+4CAA30` hands each car's list of nearby triangles to a filter, `exe+4CD420`. The filter drops triangles by their flags: **[static]**

Simplified:

```c
if (carValid != 0) {
  if (((car.dmgWreckType == 0) && (car.carWreck == 0)) &&
     (car.wallWreck == 0)) {
    wrecked = false;
  }
  else {
    wrecked = true;
  }
  notWrecked = !wrecked;
  isRole0 = Car_IsRole(car, 0);
  if (isRole0 != 0) {
    localPlayer = true;
// ...
        if (((((tri.flags & 0x04) == 0) || (wrecked)) && (((tri.flags & 0x08) == 0 || (notWrecked)))) &&
           (((tri.flags & 0x10) == 0 || (wrecked)))) {
          if (((tri.flags & 0x40) != 0) && (!localPlayer)) {
// ...
```

| Simplified | Ghidra | Meaning |
| --- | --- | --- |
| `car.dmgWreckType` | `puVar14 + 0x77d` | `car+0x3BE8` |
| `wrecked`, `notWrecked`, `localPlayer` | `bVar4`, `bVar5`, `bVar6` | |
| `tri.flags` | `uVar8` | flags of the triangle |
| `0x08` | | invisible wall: kept only for a car that is not wrecked |
| `0x04`, `0x10` | | kept only for a wrecked car's body |

So a wrecked car's body ignores every invisible-wall triangle. Patching `exe+4CD5C4` `40 32 FF` -> `40 B7 01` makes this check treat every car as wrecked.

The filter only covers the car body. The wheels keep standing on out-of-bounds ground either way. Wrecked cars also swap to a second set of collision shapes (`exe+4E16A9` calls `exe+4A6090` instead of `exe+4A6000`). **[static]**

This fix doesn't change any of this. The added layers are invisible-wall triangles too, so wrecked cars ignore them as well and still land outside the wall.

### Player roles

Each player slot has a role at `slot+0x880`. It tells who controls the car, not which team it is on (the team is a separate byte at `slot+0x9A2`, 1 = cop, 0 = racer).

| Role | Who | What the code does differently |
| --- | --- | --- |
| 0 | the local player | the only role whose body keeps triangles with filter flag `0x40` **[static]** |
| 1 | another player's car (online), cop or racer | not handled locally: no automatic resets (`exe+1F26EE`), wreck checks (`exe+4D28BA`) or wreck respawn. Its wreck flags are synced from the other player over the network (`exe+4DAE30`) **[static]** |
| 2 | AI car, cop or racer | no crash camera (`exe+295B4B0`) **[static]** |

---

## Offsets (car physics object)

| Offset | Meaning |
| --- | --- |
| `+0x1F60` | damage 0-1 |
| `+0x2010` | speed, mph |
| `+0x3AC0` | pre-crash velocity (respawn speed) **[static]** |
| `+0x3BE8` | damage wreck type |
| `+0x3BF3` | respawn protection |
| `+0x3BF4` | can wall-wreck |
| `+0x3BFA` | wrecked: traffic / car |
| `+0x3BFB` | wrecked: wall |
| `+0x2108` | 3 = local player, 0 = AI |
| `+0x2188` | racer index `i` |
| body matrix `+0x40`, 13th float | up-vector y (rollover check) |

Racer (`[[exe+129C4C8]+8] + 0x3110 + i*0x1C00`, `exe+1F50B0`):

| Offset | Meaning |
| --- | --- |
| `+0xD0` | position, slightly below the body centre (the ray starts 0.5 m above it) |
| `+0x19A8` | player slot |
| `+0x1A50` | plane of the surface below the car **[static]** |
| `+0x1A60` | tag of the surface below the car (type × 256 + flags) |
| `+0x1A64` | height of the racer position above that surface |

Player slot (`[[exe+129C4A0]+0x10] + 0x1170 + slot*0xB50`):

| Offset | Meaning |
| --- | --- |
| `+0x880` | role (0 / 1 / 2) |
| `+0x88C` | slot index |
| `+0x9A1` | slot in use |
| `+0x9A2` | cop (1) or racer (0) |
| `+0x9A3` | Most Wanted **[static]** |

Constants:

| Address | Value | Meaning |
| --- | --- | --- |
| `exe+DE5970` | 0.5 | rollover: up.y threshold |
| `exe+DF64DC` | 3.0 s | rollover: total tilted time |
| `exe+DF64E8` | 5.0 s | safe point: store interval |
| `P+0x80 +0x00` | 25 m/s | wall wreck: minimum into-wall speed |
| `P+0x80 +0x10` | 60° | wall wreck: maximum nose-to-normal angle |
| `P+0x80 +0x50` | 20 m/s | wall wreck: minimum drop in into-wall speed |
| `P+0x80 +0x54` | 40 m/s | wall wreck: into-wall speed must fall below this |

`P+0x80` is the physics parameter table (called `B` in [section 6](#6-wall-wreck)), where P is the physics world object.

## Ghidra files

| File | Contents |
| --- | --- |
| `ghidra/merged/core.c` | Ghidra 12.2 decompiler output of the 11 functions that define the rules, in one file. Each function starts with a short header: `exe+` address, what it does, and where the key constants are |
| `ghidra/merged/supporting.c` | The other 20 functions in the call chain (contact gathering, damage, respawn setup), same header blocks |
| `ghidra/by_function/core/`, `ghidra/by_function/supporting/` | The same 31 functions, one file each, named `Name_ADDRESS.c` |
| `ghidra/targets.tsv` | address, assigned function name, description |
| `ghidra/comments.tsv` | instruction address, comment placed before that instruction |
| `ghidra_types.h` (in both folders) | Ghidra's type names (`undefined4`, `byte`, `longlong` ...) so editors recognise them |
| `ghidra/WreckDecomp.java` | Ghidra script that creates the functions, applies the names and comments, and writes one `.c` file per function. The header blocks were added afterwards, and `merged/` joins the files |

To reproduce: dump the running game's memory to a file (image base `0x140000000`), import it in Ghidra as raw x86-64 at that base without auto-analysis, then run

```
analyzeHeadless <project dir> <project name> -process <dump> -noanalysis -scriptPath <dir with WreckDecomp.java> -postScript WreckDecomp.java <out dir> targets.tsv comments.tsv
```

And now you should be all set.

## Not figured out yet (though irrelevant)

- What flags `0x01` and `0x02` do.
- Why some walls let a car push in far enough before it wrecks and others don't.
