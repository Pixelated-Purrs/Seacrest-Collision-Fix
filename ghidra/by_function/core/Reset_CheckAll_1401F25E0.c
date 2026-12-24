#include "../ghidra_types.h"

/*
 * exe+1F25E0
 *
 * Automatic resets for all 8 cars every frame: fell out of the map, water, rollover, out-of-bounds ground.
 * Also stores the safe point. "Ground" means the ray below the car (see SurfaceProbe_*), not what the wheels touch.
 * Role 1 cars skip all checks (1401F26EE).
 *
 * y < -50:              1401F2723
 * water, height < 2.0 m: 1401F279D
 * up.y < 0.5:           1401F2925 (0.5 at 140DE5970)
 * rollover > 3.0 s:     1401F29C9 (3.0 at 140DF64DC)
 * safe point > 5.0 s:   1401F2977
 * out of bounds, 2 fr.: 1401F2A3A
 * timers: this+0x12EB0 rollover, +0x12ED0 safe point, +0x12EF0 out of bounds (+4*car)
 */


void Reset_CheckAll(longlong param_1)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  byte *pbVar15;
  byte *pbVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  longlong lVar27;
  float *pfVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 (*pauStack_b8) [16];
  longlong lStack_b0;
  undefined4 auStack_98 [2];
  undefined8 uStack_90;
  undefined4 uStack_88;
  
  pbVar16 = _DAT_141288a30;
  pbVar15 = _DAT_1412889f0;
  fVar14 = _DAT_140df64e8;
  fVar12 = _DAT_140df64d0;
  pauStack_b8 = (undefined1 (*) [16])(param_1 + 0x12e30);
  pfVar28 = (float *)(param_1 + 0x12ed0);
  puVar26 = (undefined8 *)(param_1 + 0x12c50);
  puVar25 = (undefined8 *)(param_1 + 0x31d0);
  *_DAT_141288a30 = *_DAT_141288a30 | 8;
  fVar13 = _DAT_140df64dc;
  pbVar24 = pbVar16 + 0xd1c0;
  *pbVar15 = *pbVar15 | 8;
  lVar27 = 0;
  lStack_b0 = 8;
  do {
    /* puVar25 = racer(i) + 0xC0. The car is checked only if all of these hold:
         racer+0x3D6 != 0 && racer+0x3D7 != 0           [both unknown; +0x3D6 is also required for the ray below the car]
         func_1401F6660(racer) != 0                       [unknown]
         [[exe+129C508]+8]+0x44520 [racer+0x19A0] >= 0    [unknown table]
         slot (racer+0x19A8) == -1 || role(slot) != 1    (iVar18 = role; role 1 = another player's car online) */
    if ((((*(char *)((longlong)puVar25 + 0x316) != '\0') &&
         (*(char *)((longlong)puVar25 + 0x317) != '\0')) &&
        (cVar17 = func_0x0001401f6660(puVar25 + -0x18), cVar17 != '\0')) &&
       ((-1 < *(int *)(*(longlong *)(_DAT_14129c508 + 8) + 0x44520 +
                      (longlong)*(int *)(puVar25 + 0x31c) * 4) &&
        ((iVar18 = -1, *(int *)(puVar25 + 0x31d) == -1 ||
         (iVar18 = func_0x0001402b44b0(_DAT_14129c4a0), iVar18 != 1)))))) {
                    /* if y < -50 -> fell out of the map, reset */
      if (SUB164(*(undefined1 (*) [16])(puVar25 + 2),4) < _DAT_141269b80) {
        pbVar16[lVar27 + 0xd170] = 1;
        uVar11 = puVar26[-3];
        *(undefined8 *)(pbVar24 + -0x20) = puVar26[-4];
        *(undefined8 *)(pbVar24 + -0x18) = uVar11;
        uVar11 = puVar26[-1];
        *(undefined8 *)(pbVar24 + -0x10) = puVar26[-2];
        *(undefined8 *)(pbVar24 + -8) = uVar11;
        uVar11 = puVar26[1];
        *(undefined8 *)pbVar24 = *puVar26;
        *(undefined8 *)(pbVar24 + 8) = uVar11;
        uVar8 = *(undefined4 *)((longlong)puVar26 + 0x14);
        uVar9 = *(undefined4 *)(puVar26 + 3);
        uVar10 = *(undefined4 *)((longlong)puVar26 + 0x1c);
        *(undefined4 *)(pbVar24 + 0x10) = *(undefined4 *)(puVar26 + 2);
        *(undefined4 *)(pbVar24 + 0x14) = uVar8;
        *(undefined4 *)(pbVar24 + 0x18) = uVar9;
        *(undefined4 *)(pbVar24 + 0x1c) = uVar10;
        pbVar24[0x20] = 0;
        pbVar24[0x21] = 0;
        pbVar24[0x22] = 0;
        pbVar24[0x23] = 0;
        pbVar24[0x24] = 0;
        pbVar24[0x25] = 0;
        pbVar24[0x26] = 0;
        pbVar24[0x27] = 0;
        pbVar24[0x28] = 0;
        pbVar24[0x29] = 0;
        pbVar24[0x2a] = 0;
        pbVar24[0x2b] = 0;
        pbVar24[0x2c] = 0;
        pbVar24[0x2d] = 0;
        pbVar24[0x2e] = 0;
        pbVar24[0x2f] = 0;
        *(undefined1 (*) [16])(pbVar24 + 0x30) = ZEXT816(0);
        pbVar24[0x40] = 1;
        pbVar24[0x41] = 0;
        if (iVar18 == 0) {
          auStack_98[0] = 1;
          uStack_90 = 0;
          uStack_88 = 0;
          func_0x0001401f5cd0(pbVar15,auStack_98);
        }
      }
      uVar2 = *(uint *)(puVar25 + 0x334);
                    /* if the tag below the car has flag 0x20 (water) and height above it (+0x1A64) <
                       2.0 m -> reset */
      if (((uVar2 & 0x20) != 0) &&
         (*(float *)((longlong)puVar25 + 0x19a4) <= fVar12 &&
          fVar12 != *(float *)((longlong)puVar25 + 0x19a4))) {
        pbVar16[lVar27 + 0xd170] = 1;
        uVar11 = puVar26[-3];
        *(undefined8 *)(pbVar24 + -0x20) = puVar26[-4];
        *(undefined8 *)(pbVar24 + -0x18) = uVar11;
        uVar11 = puVar26[-1];
        *(undefined8 *)(pbVar24 + -0x10) = puVar26[-2];
        *(undefined8 *)(pbVar24 + -8) = uVar11;
        uVar11 = puVar26[1];
        *(undefined8 *)pbVar24 = *puVar26;
        *(undefined8 *)(pbVar24 + 8) = uVar11;
        uVar8 = *(undefined4 *)((longlong)puVar26 + 0x14);
        uVar9 = *(undefined4 *)(puVar26 + 3);
        uVar10 = *(undefined4 *)((longlong)puVar26 + 0x1c);
        *(undefined4 *)(pbVar24 + 0x10) = *(undefined4 *)(puVar26 + 2);
        *(undefined4 *)(pbVar24 + 0x14) = uVar8;
        *(undefined4 *)(pbVar24 + 0x18) = uVar9;
        *(undefined4 *)(pbVar24 + 0x1c) = uVar10;
        pbVar24[0x20] = 0;
        pbVar24[0x21] = 0;
        pbVar24[0x22] = 0;
        pbVar24[0x23] = 0;
        pbVar24[0x24] = 0;
        pbVar24[0x25] = 0;
        pbVar24[0x26] = 0;
        pbVar24[0x27] = 0;
        pbVar24[0x28] = 0;
        pbVar24[0x29] = 0;
        pbVar24[0x2a] = 0;
        pbVar24[0x2b] = 0;
        pbVar24[0x2c] = 0;
        pbVar24[0x2d] = 0;
        pbVar24[0x2e] = 0;
        pbVar24[0x2f] = 0;
        *(undefined1 (*) [16])(pbVar24 + 0x30) = ZEXT816(0);
        pbVar24[0x40] = 1;
        pbVar24[0x41] = 0;
        if (iVar18 == 0) {
          auStack_98[0] = 1;
          uStack_90 = 0;
          uStack_88 = 0;
          func_0x0001401f5cd0(pbVar15,auStack_98);
        }
      }
      lVar23 = *(longlong *)(*(longlong *)(_DAT_14129c508 + 8) + 0x428c0);
      lVar3 = *(longlong *)
               (lVar23 + 8 +
               (longlong)
               *(int *)((*(longlong *)(_DAT_14129c508 + 8) - param_1) + 0x31650 + (longlong)pfVar28)
               * 0x10);
      /* if the car is not wrecked (3BE8 == 0, 3BFA == 0, 3BFB == 0) -> rollover, safe point and out-of-bounds checks */
      if (((*(int *)(lVar3 + 0x3be8) == 0) && (*(char *)(lVar3 + 0x3bfa) == '\0')) &&
         (*(char *)(lVar3 + 0x3bfb) == '\0')) {
        fVar1 = *(float *)(lVar3 + 0x1210);
        auVar29._0_4_ = fVar1 * _DAT_140deab10;
        auVar29._4_4_ = fVar1 * fRam0000000140deab14;
        auVar29._8_4_ = fVar1 * fRam0000000140deab18;
        auVar29._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar30._4_4_ = fVar1;
        auVar30._0_4_ = fVar1;
        auVar30._8_4_ = fVar1;
        auVar30._12_4_ = fVar1;
        auVar30 = maxps(auVar29,auVar30);
        fVar1 = *(float *)(lVar3 + 0x1340);
        auVar31._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar31._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar31._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar31._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        iVar19 = movmskps((int)lVar23,auVar31);
        auVar32._0_4_ = fVar1 * _DAT_140deab10;
        auVar32._4_4_ = fVar1 * fRam0000000140deab14;
        auVar32._8_4_ = fVar1 * fRam0000000140deab18;
        auVar32._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar4._4_4_ = fVar1;
        auVar4._0_4_ = fVar1;
        auVar4._8_4_ = fVar1;
        auVar4._12_4_ = fVar1;
        auVar30 = maxps(auVar32,auVar4);
        fVar1 = *(float *)(lVar3 + 0x1470);
        auVar33._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar33._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar33._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar33._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        iVar20 = movmskps(iVar19,auVar33);
        auVar34._0_4_ = fVar1 * _DAT_140deab10;
        auVar34._4_4_ = fVar1 * fRam0000000140deab14;
        auVar34._8_4_ = fVar1 * fRam0000000140deab18;
        auVar34._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar5._4_4_ = fVar1;
        auVar5._0_4_ = fVar1;
        auVar5._8_4_ = fVar1;
        auVar5._12_4_ = fVar1;
        auVar30 = maxps(auVar34,auVar5);
        fVar1 = *(float *)(lVar3 + 0x15a0);
        auVar35._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar35._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar35._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar35._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        iVar21 = movmskps(iVar20,auVar35);
        auVar36._0_4_ = fVar1 * _DAT_140deab10;
        auVar36._4_4_ = fVar1 * fRam0000000140deab14;
        auVar36._8_4_ = fVar1 * fRam0000000140deab18;
        auVar36._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar6._4_4_ = fVar1;
        auVar6._0_4_ = fVar1;
        auVar6._8_4_ = fVar1;
        auVar6._12_4_ = fVar1;
        auVar30 = maxps(auVar36,auVar6);
        auVar37._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar37._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar37._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar37._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        auVar30 = *(undefined1 (*) [16])(puVar25 + -2);
        iVar22 = movmskps(iVar21,auVar37);
                    /* up.y < 0.5 = cos 60 deg: tilted more than 60 deg (side roll counts) */
        bVar7 = fRam0000000140de5928 * auVar30._8_4_ + fRam0000000140de5924 * auVar30._4_4_ +
                _DAT_140de5920 * auVar30._0_4_ < _DAT_140de5970;
        if (bVar7) {
          lVar23 = func_0x0001405130e0(_DAT_14129c498);
                    /* rollover timer += game dt; not cleared when the car is upright again */
          pfVar28[-8] = *(float *)(lVar23 + 0x14) * *(float *)(lVar23 + 0x10) + pfVar28[-8];
        }
        /* iVar19..22 = movmskps(|wheel| <= eps), wheels at car+0x1210/1340/1470/15A0; 0xF = no load.
           if all 4 wheels have load, not rolled (!bVar7) and no flag 0x10/0x20 below -> safe point may be stored */
        if (((iVar22 != 0xf && (iVar21 != 0xf && (iVar20 != 0xf && iVar19 != 0xf))) && (!bVar7)) &&
           (((uVar2 & 0x10) == 0 && ((uVar2 & 0x20) == 0)))) {
                    /* if safe-point timer > 5.0 s -> store position and heading */
          if (fVar14 < *pfVar28) {
            uVar11 = puVar25[-3];
            puVar26[-4] = puVar25[-4];
            puVar26[-3] = uVar11;
            uVar11 = puVar25[-1];
            puVar26[-2] = puVar25[-2];
            puVar26[-1] = uVar11;
            uVar11 = puVar25[1];
            *puVar26 = *puVar25;
            puVar26[1] = uVar11;
            uVar8 = *(undefined4 *)((longlong)puVar25 + 0x14);
            uVar9 = *(undefined4 *)(puVar25 + 3);
            uVar10 = *(undefined4 *)((longlong)puVar25 + 0x1c);
            *(undefined4 *)(puVar26 + 2) = *(undefined4 *)(puVar25 + 2);
            *(undefined4 *)((longlong)puVar26 + 0x14) = uVar8;
            *(undefined4 *)(puVar26 + 3) = uVar9;
            *(undefined4 *)((longlong)puVar26 + 0x1c) = uVar10;
            *pfVar28 = 0.0;
          }
          *pauStack_b8 = *(undefined1 (*) [16])(puVar25 + 2);
        }
        lVar23 = func_0x0001405130e0(_DAT_14129c498);
        *pfVar28 = *(float *)(lVar23 + 0x14) * *(float *)(lVar23 + 0x10) + *pfVar28;
                    /* if rollover total > 3.0 s -> reset */
        if (fVar13 < pfVar28[-8]) {
          pbVar16[lVar27 + 0xd170] = 1;
          uVar11 = puVar26[-3];
          *(undefined8 *)(pbVar24 + -0x20) = puVar26[-4];
          *(undefined8 *)(pbVar24 + -0x18) = uVar11;
          uVar11 = puVar26[-1];
          *(undefined8 *)(pbVar24 + -0x10) = puVar26[-2];
          *(undefined8 *)(pbVar24 + -8) = uVar11;
          uVar11 = puVar26[1];
          *(undefined8 *)pbVar24 = *puVar26;
          *(undefined8 *)(pbVar24 + 8) = uVar11;
          uVar8 = *(undefined4 *)((longlong)puVar26 + 0x14);
          uVar9 = *(undefined4 *)(puVar26 + 3);
          uVar10 = *(undefined4 *)((longlong)puVar26 + 0x1c);
          *(undefined4 *)(pbVar24 + 0x10) = *(undefined4 *)(puVar26 + 2);
          *(undefined4 *)(pbVar24 + 0x14) = uVar8;
          *(undefined4 *)(pbVar24 + 0x18) = uVar9;
          *(undefined4 *)(pbVar24 + 0x1c) = uVar10;
          pbVar24[0x20] = 0;
          pbVar24[0x21] = 0;
          pbVar24[0x22] = 0;
          pbVar24[0x23] = 0;
          pbVar24[0x24] = 0;
          pbVar24[0x25] = 0;
          pbVar24[0x26] = 0;
          pbVar24[0x27] = 0;
          pbVar24[0x28] = 0;
          pbVar24[0x29] = 0;
          pbVar24[0x2a] = 0;
          pbVar24[0x2b] = 0;
          pbVar24[0x2c] = 0;
          pbVar24[0x2d] = 0;
          pbVar24[0x2e] = 0;
          pbVar24[0x2f] = 0;
          *(undefined1 (*) [16])(pbVar24 + 0x30) = ZEXT816(0);
          pbVar24[0x40] = 1;
          pbVar24[0x41] = 0;
          if (iVar18 == 0) {
            auStack_98[0] = 1;
            uStack_90 = 0;
            uStack_88 = 0;
            func_0x0001401f5cd0(pbVar15);
          }
          pfVar28[-8] = 0.0;
        }
        if ((uVar2 & 0x10) == 0) {
          pfVar28[8] = 0.0;
        }
        else {
                    /* flag 0x10 below: count frames; if count > 1 (2nd frame in a row) -> reset */
          pfVar28[8] = (float)((int)pfVar28[8] + 1);
          if (1 < (int)pfVar28[8]) {
            pbVar16[lVar27 + 0xd170] = 1;
            uVar11 = puVar26[-3];
            *(undefined8 *)(pbVar24 + -0x20) = puVar26[-4];
            *(undefined8 *)(pbVar24 + -0x18) = uVar11;
            uVar11 = puVar26[-1];
            *(undefined8 *)(pbVar24 + -0x10) = puVar26[-2];
            *(undefined8 *)(pbVar24 + -8) = uVar11;
            uVar11 = puVar26[1];
            *(undefined8 *)pbVar24 = *puVar26;
            *(undefined8 *)(pbVar24 + 8) = uVar11;
            uVar8 = *(undefined4 *)((longlong)puVar26 + 0x14);
            uVar9 = *(undefined4 *)(puVar26 + 3);
            uVar10 = *(undefined4 *)((longlong)puVar26 + 0x1c);
            *(undefined4 *)(pbVar24 + 0x10) = *(undefined4 *)(puVar26 + 2);
            *(undefined4 *)(pbVar24 + 0x14) = uVar8;
            *(undefined4 *)(pbVar24 + 0x18) = uVar9;
            *(undefined4 *)(pbVar24 + 0x1c) = uVar10;
            pbVar24[0x20] = 0;
            pbVar24[0x21] = 0;
            pbVar24[0x22] = 0;
            pbVar24[0x23] = 0;
            pbVar24[0x24] = 0;
            pbVar24[0x25] = 0;
            pbVar24[0x26] = 0;
            pbVar24[0x27] = 0;
            pbVar24[0x28] = 0;
            pbVar24[0x29] = 0;
            pbVar24[0x2a] = 0;
            pbVar24[0x2b] = 0;
            pbVar24[0x2c] = 0;
            pbVar24[0x2d] = 0;
            pbVar24[0x2e] = 0;
            pbVar24[0x2f] = 0;
            *(undefined1 (*) [16])(pbVar24 + 0x30) = ZEXT816(0);
            pbVar24[0x40] = 1;
            pbVar24[0x41] = 0;
            pfVar28[-8] = 0.0;
            if (iVar18 == 0) {
              uStack_90 = 0;
              uStack_88 = 0;
              auStack_98[0] = 1;
              func_0x0001401f5cd0(pbVar15,auStack_98);
            }
          }
        }
      }
    }
    pauStack_b8 = pauStack_b8 + 1;
    lVar27 = lVar27 + 1;
    pfVar28 = pfVar28 + 1;
    puVar25 = puVar25 + 0x380;
    puVar26 = puVar26 + 8;
    pbVar24 = pbVar24 + 0x70;
    lStack_b0 = lStack_b0 + -1;
  } while (lStack_b0 != 0);
  *pbVar15 = *pbVar15 & 0xf7;
  *pbVar16 = *pbVar16 & 0xf7;
  return;
}

