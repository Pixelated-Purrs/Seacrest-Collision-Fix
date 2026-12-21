/* core.c: the 11 functions that define the rules
 *
 * Ghidra 12.2, NFS11.exe, image base 0x140000000.
 * Function names and comments were added during analysis; the game itself has no symbols.
 *
 * Contents:
 *    1. Reset_CheckAll             1401F25E0
 *    2. WallContact_Classify       14046A510
 *    3. WallContact_Update         140469350
 *    4. CrashParams_CarVsTraffic   143080840
 *    5. CrashParams_CarVsCar       143078DB0
 *    6. Wreck_ProcessCollisions    1404D2740
 *    7. Wreck_RespawnTick          1402568C0
 *    8. SurfaceProbe_Queue         1401E7BA0
 *    9. SurfaceProbe_Read          1401E7E60
 *   10. Collision_FilterTriangles  1404CD420
 *   11. Respawn_PlaceOnRoad        14031B8B0
 */

#include "ghidra_types.h"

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
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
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
  undefined1 auVar29[16];
  undefined1 auVar30[16];
  undefined1 auVar31[16];
  undefined1 auVar32[16];
  undefined1 auVar33[16];
  undefined1 auVar34[16];
  undefined1 auVar35[16];
  undefined1 auVar36[16];
  undefined1 auVar37[16];
  undefined1(*pauStack_b8)[16];
  longlong lStack_b0;
  undefined4 auStack_98[2];
  undefined8 uStack_90;
  undefined4 uStack_88;

  pbVar16 = _DAT_141288a30;
  pbVar15 = _DAT_1412889f0;
  fVar14 = _DAT_140df64e8;
  fVar12 = _DAT_140df64d0;
  pauStack_b8 = (undefined1(*)[16])(param_1 + 0x12e30);
  pfVar28 = (float *)(param_1 + 0x12ed0);
  puVar26 = (undefined8 *)(param_1 + 0x12c50);
  puVar25 = (undefined8 *)(param_1 + 0x31d0);
  *_DAT_141288a30 = *_DAT_141288a30 | 8;
  fVar13 = _DAT_140df64dc;
  pbVar24 = pbVar16 + 0xd1c0;
  *pbVar15 = *pbVar15 | 8;
  lVar27 = 0;
  lStack_b0 = 8;
  do
  {
    /* puVar25 = racer(i) + 0xC0. The car is checked only if all of these hold:
         racer+0x3D6 != 0 && racer+0x3D7 != 0           [both unknown; +0x3D6 is also required for the ray below the car]
         func_1401F6660(racer) != 0                       [unknown]
         [[exe+129C508]+8]+0x44520 [racer+0x19A0] >= 0    [unknown table]
         slot (racer+0x19A8) == -1 || role(slot) != 1    (iVar18 = role; role 1 = another player's car online) */
    if ((((*(char *)((longlong)puVar25 + 0x316) != '\0') &&
          (*(char *)((longlong)puVar25 + 0x317) != '\0')) &&
         (cVar17 = func_0x0001401f6660(puVar25 + -0x18), cVar17 != '\0')) &&
        ((-1 < *(int *)(*(longlong *)(_DAT_14129c508 + 8) + 0x44520 +
                        (longlong) * (int *)(puVar25 + 0x31c) * 4) &&
          ((iVar18 = -1, *(int *)(puVar25 + 0x31d) == -1 ||
                             (iVar18 = func_0x0001402b44b0(_DAT_14129c4a0), iVar18 != 1))))))
    {
      /* if y < -50 -> fell out of the map, reset */
      if (SUB164(*(undefined1(*)[16])(puVar25 + 2), 4) < _DAT_141269b80)
      {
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
        *(undefined1(*)[16])(pbVar24 + 0x30) = ZEXT816(0);
        pbVar24[0x40] = 1;
        pbVar24[0x41] = 0;
        if (iVar18 == 0)
        {
          auStack_98[0] = 1;
          uStack_90 = 0;
          uStack_88 = 0;
          func_0x0001401f5cd0(pbVar15, auStack_98);
        }
      }
      uVar2 = *(uint *)(puVar25 + 0x334);
      /* if the tag below the car has flag 0x20 (water) and height above it (+0x1A64) <
         2.0 m -> reset */
      if (((uVar2 & 0x20) != 0) &&
          (*(float *)((longlong)puVar25 + 0x19a4) <= fVar12 &&
           fVar12 != *(float *)((longlong)puVar25 + 0x19a4)))
      {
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
        *(undefined1(*)[16])(pbVar24 + 0x30) = ZEXT816(0);
        pbVar24[0x40] = 1;
        pbVar24[0x41] = 0;
        if (iVar18 == 0)
        {
          auStack_98[0] = 1;
          uStack_90 = 0;
          uStack_88 = 0;
          func_0x0001401f5cd0(pbVar15, auStack_98);
        }
      }
      lVar23 = *(longlong *)(*(longlong *)(_DAT_14129c508 + 8) + 0x428c0);
      lVar3 = *(longlong *)(lVar23 + 8 +
                            (longlong) * (int *)((*(longlong *)(_DAT_14129c508 + 8) - param_1) + 0x31650 + (longlong)pfVar28) * 0x10);
      /* if the car is not wrecked (3BE8 == 0, 3BFA == 0, 3BFB == 0) -> rollover, safe point and out-of-bounds checks */
      if (((*(int *)(lVar3 + 0x3be8) == 0) && (*(char *)(lVar3 + 0x3bfa) == '\0')) &&
          (*(char *)(lVar3 + 0x3bfb) == '\0'))
      {
        fVar1 = *(float *)(lVar3 + 0x1210);
        auVar29._0_4_ = fVar1 * _DAT_140deab10;
        auVar29._4_4_ = fVar1 * fRam0000000140deab14;
        auVar29._8_4_ = fVar1 * fRam0000000140deab18;
        auVar29._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar30._4_4_ = fVar1;
        auVar30._0_4_ = fVar1;
        auVar30._8_4_ = fVar1;
        auVar30._12_4_ = fVar1;
        auVar30 = maxps(auVar29, auVar30);
        fVar1 = *(float *)(lVar3 + 0x1340);
        auVar31._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar31._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar31._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar31._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        iVar19 = movmskps((int)lVar23, auVar31);
        auVar32._0_4_ = fVar1 * _DAT_140deab10;
        auVar32._4_4_ = fVar1 * fRam0000000140deab14;
        auVar32._8_4_ = fVar1 * fRam0000000140deab18;
        auVar32._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar4._4_4_ = fVar1;
        auVar4._0_4_ = fVar1;
        auVar4._8_4_ = fVar1;
        auVar4._12_4_ = fVar1;
        auVar30 = maxps(auVar32, auVar4);
        fVar1 = *(float *)(lVar3 + 0x1470);
        auVar33._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar33._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar33._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar33._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        iVar20 = movmskps(iVar19, auVar33);
        auVar34._0_4_ = fVar1 * _DAT_140deab10;
        auVar34._4_4_ = fVar1 * fRam0000000140deab14;
        auVar34._8_4_ = fVar1 * fRam0000000140deab18;
        auVar34._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar5._4_4_ = fVar1;
        auVar5._0_4_ = fVar1;
        auVar5._8_4_ = fVar1;
        auVar5._12_4_ = fVar1;
        auVar30 = maxps(auVar34, auVar5);
        fVar1 = *(float *)(lVar3 + 0x15a0);
        auVar35._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar35._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar35._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar35._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        iVar21 = movmskps(iVar20, auVar35);
        auVar36._0_4_ = fVar1 * _DAT_140deab10;
        auVar36._4_4_ = fVar1 * fRam0000000140deab14;
        auVar36._8_4_ = fVar1 * fRam0000000140deab18;
        auVar36._12_4_ = fVar1 * fRam0000000140deab1c;
        auVar6._4_4_ = fVar1;
        auVar6._0_4_ = fVar1;
        auVar6._8_4_ = fVar1;
        auVar6._12_4_ = fVar1;
        auVar30 = maxps(auVar36, auVar6);
        auVar37._4_4_ = -(uint)(auVar30._4_4_ <= fRam00000001412cece4);
        auVar37._0_4_ = -(uint)(auVar30._0_4_ <= _DAT_1412cece0);
        auVar37._8_4_ = -(uint)(auVar30._8_4_ <= fRam00000001412cece8);
        auVar37._12_4_ = -(uint)(auVar30._12_4_ <= fRam00000001412cecec);
        auVar30 = *(undefined1(*)[16])(puVar25 + -2);
        iVar22 = movmskps(iVar21, auVar37);
        /* up.y < 0.5 = cos 60 deg: tilted more than 60 deg (side roll counts) */
        bVar7 = fRam0000000140de5928 * auVar30._8_4_ + fRam0000000140de5924 * auVar30._4_4_ +
                    _DAT_140de5920 * auVar30._0_4_ <
                _DAT_140de5970;
        if (bVar7)
        {
          lVar23 = func_0x0001405130e0(_DAT_14129c498);
          /* rollover timer += game dt; not cleared when the car is upright again */
          pfVar28[-8] = *(float *)(lVar23 + 0x14) * *(float *)(lVar23 + 0x10) + pfVar28[-8];
        }
        /* iVar19..22 = movmskps(|wheel| <= eps), wheels at car+0x1210/1340/1470/15A0; 0xF = no load.
           if all 4 wheels have load, not rolled (!bVar7) and no flag 0x10/0x20 below -> safe point may be stored */
        if (((iVar22 != 0xf && (iVar21 != 0xf && (iVar20 != 0xf && iVar19 != 0xf))) && (!bVar7)) &&
            (((uVar2 & 0x10) == 0 && ((uVar2 & 0x20) == 0))))
        {
          /* if safe-point timer > 5.0 s -> store position and heading */
          if (fVar14 < *pfVar28)
          {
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
          *pauStack_b8 = *(undefined1(*)[16])(puVar25 + 2);
        }
        lVar23 = func_0x0001405130e0(_DAT_14129c498);
        *pfVar28 = *(float *)(lVar23 + 0x14) * *(float *)(lVar23 + 0x10) + *pfVar28;
        /* if rollover total > 3.0 s -> reset */
        if (fVar13 < pfVar28[-8])
        {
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
          *(undefined1(*)[16])(pbVar24 + 0x30) = ZEXT816(0);
          pbVar24[0x40] = 1;
          pbVar24[0x41] = 0;
          if (iVar18 == 0)
          {
            auStack_98[0] = 1;
            uStack_90 = 0;
            uStack_88 = 0;
            func_0x0001401f5cd0(pbVar15);
          }
          pfVar28[-8] = 0.0;
        }
        if ((uVar2 & 0x10) == 0)
        {
          pfVar28[8] = 0.0;
        }
        else
        {
          /* flag 0x10 below: count frames; if count > 1 (2nd frame in a row) -> reset */
          pfVar28[8] = (float)((int)pfVar28[8] + 1);
          if (1 < (int)pfVar28[8])
          {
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
            *(undefined1(*)[16])(pbVar24 + 0x30) = ZEXT816(0);
            pbVar24[0x40] = 1;
            pbVar24[0x41] = 0;
            pfVar28[-8] = 0.0;
            if (iVar18 == 0)
            {
              uStack_90 = 0;
              uStack_88 = 0;
              auStack_98[0] = 1;
              func_0x0001401f5cd0(pbVar15, auStack_98);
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

/*
 * exe+46A510
 *
 * Wall contact type: steep wall, nose within 60 deg, into-wall speed >= 25 m/s -> 1 head-on, else 2 scrape.
 *
 * 25 m/s: 14046A766, 60 deg: 14046A885 (B = parameter table at P+0x80, P = physics world object)
 */

undefined8 WallContact_Classify(longlong *param_1, longlong param_2, undefined8 param_3)

{
  undefined1 auVar1[16];
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  undefined4 in_EAX;
  int iVar7;
  float *pfVar8;
  byte bVar9;
  float *pfVar10;
  undefined1 auVar11[16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar15[16];
  undefined1 auVar16[16];
  undefined1 auVar17[16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar32[16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53[16];
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8[160];

  fVar20 = fRam0000000140e02a98;
  fVar18 = fRam0000000140e02a94;
  fVar13 = _DAT_140e02a90;
  *(char *)((longlong)param_1 + 0x1fc) = *(char *)((longlong)param_1 + 0xc5);
  fVar30 = _DAT_140e02130;
  fVar29 = fRam0000000140deab1c;
  fVar28 = fRam0000000140deab18;
  fVar27 = fRam0000000140deab14;
  fVar22 = _DAT_140deab10;
  auVar53 = _DAT_140de5990;
  fVar21 = fRam0000000140de5978;
  fVar19 = fRam0000000140de5974;
  fVar14 = _DAT_140de5970;
  fVar13 = fVar13 * *(float *)(param_2 + 0x40);
  fVar18 = fVar18 * *(float *)(param_2 + 0x44);
  fVar20 = fVar20 * *(float *)(param_2 + 0x48);
  fVar13 = fVar20 * fVar20 + fVar18 * fVar18 + fVar13 * fVar13;
  auVar16._4_4_ = -(uint)((float)-(uint)(fVar13 < fRam0000000140df0104) == 0.0);
  auVar16._0_4_ = -(uint)((float)-(uint)(fVar13 < _DAT_140df0100) == 0.0);
  auVar16._8_4_ = -(uint)((float)-(uint)(fVar13 < fRam0000000140df0108) == 0.0);
  auVar16._12_4_ = -(uint)((float)-(uint)(fVar13 < fRam0000000140df010c) == 0.0);
  iVar7 = movmskps(in_EAX, auVar16);
  if (iVar7 == 0xf)
  {
    fVar13 = (float)DAT_140de5990;
    fVar18 = DAT_140de5990._4_4_;
    fVar20 = DAT_140de5990._8_4_;
    fVar31 = *(float *)(param_2 + 0x70);
    fVar33 = *(float *)(param_2 + 0x74);
    fVar34 = *(float *)(param_2 + 0x78);
    fVar35 = *(float *)(param_2 + 0x7c);
    bVar9 = 0;
    fVar36 = *(float *)(param_2 + 0x80);
    fVar37 = *(float *)(param_2 + 0x84);
    fVar38 = *(float *)(param_2 + 0x88);
    fVar52 = _DAT_140def9d0;
    if (*(char *)((longlong)param_1 + 0xc5) != '\0')
    {
      do
      {
        pfVar10 = (float *)((ulonglong)bVar9 * 0x40 + *param_1);
        fVar39 = pfVar10[8];
        fVar40 = pfVar10[9];
        fVar41 = pfVar10[10];
        fStack_c8 = *(float *)(param_2 + 0x60) * fVar39 + *(float *)(param_2 + 0x90) +
                    *(float *)(param_2 + 0x70) * fVar40 + fVar41 * *(float *)(param_2 + 0x80);
        fStack_c4 = *(float *)(param_2 + 100) * fVar39 + *(float *)(param_2 + 0x94) +
                    *(float *)(param_2 + 0x74) * fVar40 + fVar41 * *(float *)(param_2 + 0x84);
        fStack_c0 = *(float *)(param_2 + 0x68) * fVar39 + *(float *)(param_2 + 0x98) +
                    *(float *)(param_2 + 0x78) * fVar40 + fVar41 * *(float *)(param_2 + 0x88);
        fStack_bc = *(float *)(param_2 + 0x6c) * fVar39 + *(float *)(param_2 + 0x9c) +
                    *(float *)(param_2 + 0x7c) * fVar40 + fVar41 * *(float *)(param_2 + 0x8c);
        pfVar8 = (float *)func_0x0001405af360(param_2, auStack_b8, &fStack_c8, param_3);
        fVar39 = *pfVar10;
        fVar40 = pfVar10[1];
        fVar41 = pfVar10[2];
        fVar12 = fVar41 * fVar34 + fVar40 * fVar33 + fVar39 * fVar31;
        fVar23 = fVar39 - fVar12 * fVar31;
        fVar24 = fVar40 - fVar12 * fVar33;
        fVar25 = fVar41 - fVar12 * fVar34;
        fVar26 = pfVar10[3] - fVar12 * fVar35;
        auVar15._0_4_ = fVar23 * fVar23;
        auVar15._4_4_ = fVar24 * fVar24;
        auVar15._8_4_ = fVar25 * fVar25;
        auVar15._12_4_ = fVar26 * fVar26;
        fVar26 = auVar15._8_4_ + auVar15._4_4_ + auVar15._0_4_;
        auVar1._4_4_ = fVar26;
        auVar1._0_4_ = fVar26;
        auVar1._8_4_ = fVar26;
        auVar1._12_4_ = fVar26;
        auVar16 = rsqrtps(auVar15, auVar1);
        fVar42 = auVar16._0_4_;
        fVar43 = auVar16._4_4_;
        fVar44 = auVar16._8_4_;
        fVar26 = 0.0 - (((fVar20 - fVar44 * fVar44 * fVar26) * fVar21 * fVar44 + fVar44) * fVar25 *
                            fVar38 +
                        ((fVar18 - fVar43 * fVar43 * fVar26) * fVar19 * fVar43 + fVar43) *
                            fVar24 * fVar37 +
                        ((fVar13 - fVar42 * fVar42 * fVar26) * fVar14 * fVar42 + fVar42) * fVar23 *
                            fVar36);
        auVar11._0_4_ = fVar12 * fVar22;
        auVar11._4_4_ = fVar12 * fVar27;
        auVar11._8_4_ = fVar12 * fVar28;
        auVar11._12_4_ = fVar12 * fVar29;
        auVar4._4_4_ = fVar12;
        auVar4._0_4_ = fVar12;
        auVar4._8_4_ = fVar12;
        auVar4._12_4_ = fVar12;
        auVar16 = maxps(auVar11, auVar4);
        if (((auVar16._0_4_ < fVar30) && (fVar52 < fVar26)) &&
            (0.0 < (pfVar10[6] - pfVar8[2]) * fVar41 + (pfVar10[5] - pfVar8[1]) * fVar40 +
                       (pfVar10[4] - *pfVar8) * fVar39))
        {
          param_1[0x3e] = (longlong)pfVar10;
          *(byte *)((longlong)param_1 + 0x1fc) = bVar9;
          fVar52 = fVar26;
        }
        bVar9 = bVar9 + 1;
      } while (bVar9 < *(byte *)((longlong)param_1 + 0xc5));
    }
    if (param_1[0x3e] != 0)
    {
      /* if into-wall speed (0 - best plane +0x30) >= 25 m/s (+0x190 = B+0x00) */
      if (*(float *)(param_1 + 0x32) <= 0.0 - *(float *)(param_1[0x3e] + 0x30))
      {
        auVar6._4_4_ = fRam0000000140deab14;
        auVar6._0_4_ = _DAT_140deab10;
        auVar6._8_4_ = fRam0000000140deab18;
        auVar6._12_4_ = fRam0000000140deab1c;
        fVar14 = *(float *)(param_1 + 0x39);
        auVar17._0_4_ = _DAT_140e01700 * fVar14 * _DAT_140deab10;
        auVar17._4_4_ = fRam0000000140e01704 * fVar14 * fRam0000000140deab14;
        auVar17._8_4_ = fRam0000000140e01708 * fVar14 * fRam0000000140deab18;
        auVar17._12_4_ = fRam0000000140e0170c * fVar14 * fRam0000000140deab1c;
        auVar2._4_4_ = fRam0000000140e01704 * fVar14;
        auVar2._0_4_ = _DAT_140e01700 * fVar14;
        auVar2._8_4_ = fRam0000000140e01708 * fVar14;
        auVar2._12_4_ = fRam0000000140e0170c * fVar14;
        auVar16 = maxps(auVar17, auVar2);
        fVar14 = auVar16._0_4_ * _DAT_141033290;
        fVar19 = auVar16._4_4_ * fRam0000000141033294;
        fVar21 = auVar16._8_4_ * fRam0000000141033298;
        fVar22 = auVar16._12_4_ * fRam000000014103329c;
        fVar14 = (((fVar14 - _DAT_1410332a0) + _DAT_1410332a0) - fVar14) - _DAT_1410332b0;
        fVar19 = (((fVar19 - fRam00000001410332a4) + fRam00000001410332a4) - fVar19) -
                 fRam00000001410332b4;
        fVar21 = (((fVar21 - fRam00000001410332a8) + fRam00000001410332a8) - fVar21) -
                 fRam00000001410332b8;
        fVar22 = (((fVar22 - fRam00000001410332ac) + fRam00000001410332ac) - fVar22) -
                 fRam00000001410332bc;
        auVar32._0_4_ = fVar14 * _DAT_140deab10;
        auVar32._4_4_ = fVar19 * fRam0000000140deab14;
        auVar32._8_4_ = fVar21 * fRam0000000140deab18;
        auVar32._12_4_ = fVar22 * fRam0000000140deab1c;
        auVar3._4_4_ = fVar19;
        auVar3._0_4_ = fVar14;
        auVar3._8_4_ = fVar21;
        auVar3._12_4_ = fVar22;
        auVar16 = maxps(auVar32, auVar3);
        fVar27 = auVar16._0_4_ - _DAT_1410332c0;
        fVar33 = auVar16._4_4_ - fRam00000001410332c4;
        fVar41 = auVar16._8_4_ - fRam00000001410332c8;
        fVar25 = auVar16._12_4_ - fRam00000001410332cc;
        fVar14 = fVar27 * fVar27;
        fVar19 = fVar33 * fVar33;
        fVar21 = fVar41 * fVar41;
        fVar22 = fVar25 * fVar25;
        fVar28 = fVar27 * fVar14 * fVar14;
        fVar34 = fVar33 * fVar19 * fVar19;
        fVar12 = fVar41 * fVar21 * fVar21;
        fVar45 = fVar25 * fVar22 * fVar22;
        fVar29 = fVar28 * fVar14;
        fVar35 = fVar34 * fVar19;
        fVar26 = fVar12 * fVar21;
        fVar46 = fVar45 * fVar22;
        fVar30 = fVar29 * fVar14;
        fVar36 = fVar35 * fVar19;
        fVar42 = fVar26 * fVar21;
        fVar47 = fVar46 * fVar22;
        fVar13 = fVar30 * fVar14;
        fVar37 = fVar36 * fVar19;
        fVar43 = fVar42 * fVar21;
        fVar48 = fVar47 * fVar22;
        fVar18 = fVar13 * fVar14;
        fVar38 = fVar37 * fVar19;
        fVar44 = fVar43 * fVar21;
        fVar49 = fVar48 * fVar22;
        fVar20 = fVar18 * fVar14;
        fVar39 = fVar38 * fVar19;
        fVar23 = fVar44 * fVar21;
        fVar50 = fVar49 * fVar22;
        fVar31 = fVar20 * fVar14;
        fVar40 = fVar39 * fVar19;
        fVar24 = fVar23 * fVar21;
        fVar51 = fVar50 * fVar22;
        auVar5._4_4_ = fVar33 * fVar19 * fRam00000001410332f4 + fVar33 * fRam00000001410332e4 +
                       fVar34 * fRam0000000141033304 + fVar35 * fRam0000000141033314 +
                       fVar36 * fRam0000000141033324 + fVar37 * fRam0000000141033334 +
                       fVar38 * fRam0000000141033344 + fVar39 * fRam0000000141033354 +
                       fVar40 * fRam0000000141033364 + fVar19 * fVar40 * fRam0000000141033374;
        auVar5._0_4_ = fVar27 * fVar14 * _DAT_1410332f0 + fVar27 * _DAT_1410332e0 +
                       fVar28 * _DAT_141033300 + fVar29 * _DAT_141033310 + fVar30 * _DAT_141033320 +
                       fVar13 * _DAT_141033330 + fVar18 * _DAT_141033340 + fVar20 * _DAT_141033350 +
                       fVar31 * _DAT_141033360 + fVar14 * fVar31 * _DAT_141033370;
        auVar5._8_4_ = fVar41 * fVar21 * fRam00000001410332f8 + fVar41 * fRam00000001410332e8 +
                       fVar12 * fRam0000000141033308 + fVar26 * fRam0000000141033318 +
                       fVar42 * fRam0000000141033328 + fVar43 * fRam0000000141033338 +
                       fVar44 * fRam0000000141033348 + fVar23 * fRam0000000141033358 +
                       fVar24 * fRam0000000141033368 + fVar21 * fVar24 * fRam0000000141033378;
        auVar5._12_4_ =
            fVar25 * fVar22 * fRam00000001410332fc + fVar25 * fRam00000001410332ec +
            fVar45 * fRam000000014103330c + fVar46 * fRam000000014103331c +
            fVar47 * fRam000000014103332c + fVar48 * fRam000000014103333c +
            fVar49 * fRam000000014103334c + fVar50 * fRam000000014103335c +
            fVar51 * fRam000000014103336c + fVar22 * fVar51 * fRam000000014103337c;
        auVar53 = minps(auVar53, auVar5);
        auVar53 = maxps(auVar6, auVar53);
        /* if cos 60 deg (auVar53, 60 from B+0x10) < cos(nose, wall normal) (fVar52) -> return 1
           head-on */
        if (auVar53._0_4_ < fVar52)
        {
          return 1;
        }
      }
      return 2;
    }
  }
  return 0;
}

/*
 * exe+469350
 *
 * Each solver iteration. Head-on, wreckable, and (3rd in a row or into-wall speed drop > 20 m/s and now < 40 m/s) -> type 4 = wall wreck.
 *
 * condition: 140469408, type 4: 140469450 (B = parameter table at P+0x80)
 */

void WallContact_Update(longlong *param_1, longlong param_2, float *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 auVar5[16];
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9[16];
  undefined4 uVar10;
  float *pfVar11;
  byte bVar12;
  ulonglong uVar13;
  float fVar14;
  undefined4 uVar21;
  float fVar22;
  undefined1 auVar15[16];
  undefined1 auVar16[16];
  undefined1 auVar17[16];
  undefined1 auVar18[16];
  undefined1 auVar19[16];
  undefined1 auVar20[16];
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  undefined1 auVar23[16];
  undefined1 auVar24[16];
  undefined1 auVar25[16];
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  uint uVar35;
  uint uVar36;
  undefined1 auVar34[16];
  uint uVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  undefined1 auVar39[16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  uint uVar49;
  uint auStackX_8[2];

  *(int *)(param_1 + 0x25) = (int)param_1[0x25] + 1;
  iVar1 = (int)param_1[0x24];
  if ((int)param_1[0x3f] != 3)
  {
    uVar10 = WallContact_Classify();
    *(undefined4 *)(param_1 + 0x3f) = uVar10;
  }
  lVar3 = param_1[0x3e];
  if (((lVar3 != 0) && ((int)param_1[0x3f] != (int)param_1[0x24])) && ((int)param_1[0x24] != 4))
  {
    fVar22 = 0.0 - *(float *)(lVar3 + 0x30);
    *(int *)(param_1 + 0x20) = (int)param_1[0x20];
    *(undefined4 *)((longlong)param_1 + 0x104) = *(undefined4 *)((longlong)param_1 + 0x104);
    *(int *)(param_1 + 0x21) = (int)param_1[0x21];
    *(float *)((longlong)param_1 + 0x10c) = fVar22;
    uVar10 = *(undefined4 *)(param_2 + 0x44);
    uVar26 = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)((longlong)param_1 + 0x104) = uVar10;
    *(undefined4 *)(param_1 + 0x21) = uVar26;
    *(float *)((longlong)param_1 + 0x10c) = fVar22;
  }
  if (((int)param_1[0x3f] == 1) && (*(char *)((longlong)param_1 + 300) != '\0'))
  {
    /* if count +0x124 >= 2 (3rd head-on), or into-wall speed dropped > 20 m/s (B+0x50) since
       first contact (+0x10C) and is now < 40 m/s (B+0x54) -> type 4 */
    iVar2 = *(int *)((longlong)param_1 + 0x124);
    fVar22 = 0.0 - *(float *)(lVar3 + 0x30);
    *(int *)((longlong)param_1 + 0x124) = iVar2 + 1;
    if ((1 < iVar2) ||
        ((*(float *)(param_1 + 0x3c) < *(float *)((longlong)param_1 + 0x10c) - fVar22 &&
          (fVar22 < *(float *)((longlong)param_1 + 0x1e4)))))
    {
      /* type 4 = wall wreck */
      *(undefined4 *)(param_1 + 0x3f) = 4;
    }
  }
  iVar2 = (int)param_1[0x3f];
  *(int *)(param_1 + 0x24) = iVar2;
  if (((int)param_1[0x3f] == 0) && (iVar1 != 0))
  {
    fVar22 = param_3[1] + *(float *)((longlong)param_1 + 0x114);
    bVar4 = fVar22 < _DAT_140e02e90;
    *(int *)(param_1 + 0x22) = (int)param_1[0x22];
    *(float *)((longlong)param_1 + 0x114) = fVar22;
    *(int *)(param_1 + 0x23) = (int)param_1[0x23];
    *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_1 + 0x11c);
    if (bVar4)
    {
      *(int *)(param_1 + 0x24) = iVar1;
    }
  }
  else
  {
    *(int *)(param_1 + 0x22) = (int)param_1[0x22];
    *(undefined4 *)((longlong)param_1 + 0x114) = 0;
    *(int *)(param_1 + 0x23) = (int)param_1[0x23];
    *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_1 + 0x11c);
  }
  if ((int)param_1[0x24] == 2)
  {
    uVar10 = (undefined4)param_1[0x22];
    uVar26 = *(undefined4 *)((longlong)param_1 + 0x114);
    uVar29 = *(undefined4 *)((longlong)param_1 + 0x11c);
    fVar22 = *(float *)(param_1 + 0x23);
    auVar15._0_4_ = fVar22 + *param_3;
    auVar15._4_4_ = fVar22 + param_3[1];
    auVar15._8_4_ = fVar22 + param_3[2];
    auVar15._12_4_ = fVar22 + param_3[3];
    auVar16._4_4_ = fRam0000000140de5994;
    auVar16._0_4_ = _DAT_140de5990;
    auVar16._8_4_ = fRam0000000140de5998;
    auVar16._12_4_ = uRam0000000140de599c;
    auVar16 = minps(auVar15, auVar16);
    uVar21 = auVar16._8_4_;
  }
  else
  {
    if (iVar1 == 2)
      goto LAB_140469521;
    uVar10 = (undefined4)param_1[0x22];
    uVar26 = *(undefined4 *)((longlong)param_1 + 0x114);
    uVar29 = *(undefined4 *)((longlong)param_1 + 0x11c);
    uVar21 = 0;
  }
  *(undefined4 *)(param_1 + 0x22) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x114) = uVar26;
  *(undefined4 *)(param_1 + 0x23) = uVar21;
  *(undefined4 *)((longlong)param_1 + 0x11c) = uVar29;
LAB_140469521:
  if (iVar2 == 1)
  {
    auVar9._4_4_ = fRam0000000140de5994;
    auVar9._0_4_ = _DAT_140de5990;
    auVar9._8_4_ = fRam0000000140de5998;
    auVar9._12_4_ = uRam0000000140de599c;
    fVar22 = *(float *)(param_1[0x3e] + 0x30);
    fVar38 = 0.0 - fVar22;
    fVar40 = 0.0 - fVar22;
    fVar41 = 0.0 - fVar22;
    fVar22 = 0.0 - fVar22;
    fVar47 = *(float *)(param_1 + 0x34);
    fVar45 = *(float *)((longlong)param_1 + 0x1a4);
    fVar46 = *(float *)(param_1 + 0x35);
    fVar42 = *(float *)((longlong)param_1 + 0x1ac);
    auVar23._0_4_ = fVar46 - fVar42;
    auVar23._4_4_ = fVar46 - fVar42;
    auVar23._8_4_ = fVar46 - fVar42;
    auVar23._12_4_ = fVar46 - fVar42;
    auVar17._0_4_ = fVar38 - fVar42;
    auVar17._4_4_ = fVar40 - fVar42;
    auVar17._8_4_ = fVar41 - fVar42;
    auVar17._12_4_ = fVar22 - fVar42;
    auVar16 = divps(auVar17, auVar23);
    auVar16 = maxps(ZEXT816(0), auVar16);
    fVar46 = *(float *)((longlong)param_1 + 0x10c);
    auVar18._4_4_ = fVar46;
    auVar18._0_4_ = fVar46;
    auVar18._8_4_ = fVar46;
    auVar18._12_4_ = fVar46;
    auVar16 = minps(auVar9, auVar16);
    fVar48 = *(float *)(param_1 + 0x38);
    fVar6 = *(float *)((longlong)param_1 + 0x1c4);
    uVar49 = *(uint *)((longlong)param_1 + 0x1cc);
    fVar7 = *(float *)(param_1 + 0x37);
    fVar8 = *(float *)((longlong)param_1 + 0x1bc);
    fVar42 = auVar16._0_4_ * (fVar47 - fVar45) + fVar45;
    fVar43 = auVar16._4_4_ * (fVar47 - fVar45) + fVar45;
    fVar44 = auVar16._8_4_ * (fVar47 - fVar45) + fVar45;
    fVar45 = auVar16._12_4_ * (fVar47 - fVar45) + fVar45;
    auVar34._0_4_ = _DAT_140deab10 * fVar46;
    auVar34._4_4_ = fRam0000000140deab14 * fVar46;
    auVar34._8_4_ = fRam0000000140deab18 * fVar46;
    auVar34._12_4_ = fRam0000000140deab1c * fVar46;
    auVar16 = maxps(auVar34, auVar18);
    uVar33 = -(uint)(fVar6 < fVar38 || auVar16._0_4_ < fVar48);
    uVar35 = -(uint)(fVar6 < fVar40 || auVar16._4_4_ < fVar48);
    uVar36 = -(uint)(fVar6 < fVar41 || auVar16._8_4_ < fVar48);
    uVar37 = -(uint)(fVar6 < fVar22 || auVar16._12_4_ < fVar48);
    auVar39._0_4_ = fVar38 - fVar8;
    auVar39._4_4_ = fVar40 - fVar8;
    auVar39._8_4_ = fVar41 - fVar8;
    auVar39._12_4_ = fVar22 - fVar8;
    auVar19._0_4_ = fVar7 - fVar8;
    auVar19._4_4_ = fVar7 - fVar8;
    auVar19._8_4_ = fVar7 - fVar8;
    auVar19._12_4_ = fVar7 - fVar8;
    fVar46 = (float)(~uVar33 & uVar49 | uVar33 & (uint)_DAT_140de5990);
    fVar47 = (float)(~uVar35 & uVar49 | uVar35 & (uint)fRam0000000140de5994);
    fVar48 = (float)(~uVar36 & uVar49 | uVar36 & (uint)fRam0000000140de5998);
    uVar49 = ~uVar37 & uVar49 | uVar37 & uRam0000000140de599c;
    auVar16 = divps(auVar39, auVar19);
    auVar16 = maxps(ZEXT816(0), auVar16);
    auVar16 = minps(auVar9, auVar16);
    fVar22 = auVar16._12_4_ * (*(float *)(param_1 + 0x36) - *(float *)((longlong)param_1 + 0x1b4)) +
             *(float *)((longlong)param_1 + 0x1b4);
  }
  else
  {
    fVar46 = _DAT_140de5990;
    fVar47 = fRam0000000140de5994;
    fVar48 = fRam0000000140de5998;
    uVar49 = uRam0000000140de599c;
    if (iVar2 == 2)
    {
      fVar42 = *(float *)(param_1 + 0x33);
      fVar22 = *(float *)((longlong)param_1 + 0x19c);
      fVar43 = fVar42;
      fVar44 = fVar42;
      fVar45 = fVar42;
    }
    else if (iVar2 - 3U < 2)
    {
      fVar42 = *(float *)((longlong)param_1 + 0x1d4);
      fVar22 = *(float *)(param_1 + 0x3b);
      fVar46 = 0.0;
      fVar47 = 0.0;
      fVar48 = 0.0;
      uVar49 = 0;
      fVar43 = fVar42;
      fVar44 = fVar42;
      fVar45 = fVar42;
    }
    else
    {
      fVar42 = 0.0;
      fVar22 = 0.0;
      fVar43 = 0.0;
      fVar44 = 0.0;
      fVar45 = 0.0;
    }
  }
  *(float *)(param_1 + 0x26) = fVar42;
  *(float *)((longlong)param_1 + 0x134) = fVar43;
  *(float *)(param_1 + 0x27) = fVar44;
  *(float *)((longlong)param_1 + 0x13c) = fVar45;
  *(float *)(param_1 + 0x28) = fVar46;
  *(float *)((longlong)param_1 + 0x144) = fVar47;
  *(float *)(param_1 + 0x29) = fVar48;
  *(uint *)((longlong)param_1 + 0x14c) = uVar49;
  *(int *)(param_1 + 0x12) = (int)param_1[0x12];
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_1 + 0x94);
  *(int *)(param_1 + 0x13) = (int)param_1[0x13];
  *(float *)((longlong)param_1 + 0x9c) = fVar22;
  *(int *)(param_1 + 0x14) = (int)param_1[0x14];
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_1 + 0xa4);
  *(int *)(param_1 + 0x15) = (int)param_1[0x15];
  *(float *)((longlong)param_1 + 0xac) = fVar22;
  uVar36 = uRam0000000140df016c;
  uVar35 = uRam0000000140df0168;
  uVar33 = uRam0000000140df0164;
  uVar49 = _DAT_140df0160;
  fVar41 = fRam0000000140deab1c;
  fVar40 = fRam0000000140deab18;
  fVar38 = fRam0000000140deab14;
  fVar44 = _DAT_140deab10;
  fVar43 = fRam0000000140de5998;
  fVar8 = fRam0000000140de5994;
  fVar7 = _DAT_140de5990;
  fVar6 = fRam0000000140de5978;
  fVar48 = fRam0000000140de5974;
  fVar45 = _DAT_140de5970;
  fVar22 = *(float *)(param_2 + 0x70);
  fVar46 = *(float *)(param_2 + 0x74);
  fVar42 = *(float *)(param_2 + 0x78);
  fVar47 = *(float *)(param_2 + 0x7c);
  uVar13 = 0;
  if (*(char *)((longlong)param_1 + 0xc5) != '\0')
  {
    do
    {
      bVar12 = (char)uVar13 + 1;
      pfVar11 = (float *)(uVar13 * 0x40 + *param_1);
      uVar37 = auStackX_8[(ulonglong)((uint)pfVar11[7] & 1) + 2];
      fVar14 = pfVar11[2] * fVar42 + pfVar11[1] * fVar46 + *pfVar11 * fVar22;
      auVar24._0_4_ = fVar44 * fVar14;
      auVar24._4_4_ = fVar38 * fVar14;
      auVar24._8_4_ = fVar40 * fVar14;
      auVar24._12_4_ = fVar41 * fVar14;
      auVar5._4_4_ = fVar14;
      auVar5._0_4_ = fVar14;
      auVar5._8_4_ = fVar14;
      auVar5._12_4_ = fVar14;
      auVar16 = maxps(auVar24, auVar5);
      fVar30 = *pfVar11 -
               (float)(*(uint *)(param_1 + 0x28) &
                       -(uint)(auVar16._0_4_ < _DAT_1412b09c0) & (uVar37 ^ uVar49)) *
                   fVar14 * fVar22;
      fVar31 = pfVar11[1] -
               (float)(*(uint *)((longlong)param_1 + 0x144) &
                       -(uint)(auVar16._4_4_ < fRam00000001412b09c4) & (uVar37 ^ uVar33)) *
                   fVar14 *
                   fVar46;
      fVar32 = pfVar11[2] -
               (float)(*(uint *)(param_1 + 0x29) &
                       -(uint)(auVar16._8_4_ < fRam00000001412b09c8) & (uVar37 ^ uVar35)) *
                   fVar14 *
                   fVar42;
      fVar14 = pfVar11[3] -
               (float)(*(uint *)((longlong)param_1 + 0x14c) &
                       -(uint)(auVar16._12_4_ < fRam00000001412b09cc) & (uVar37 ^ uVar36)) *
                   fVar14 *
                   fVar47;
      auVar25._0_4_ = fVar30 * fVar30;
      auVar25._4_4_ = fVar31 * fVar31;
      auVar25._8_4_ = fVar32 * fVar32;
      auVar25._12_4_ = fVar14 * fVar14;
      auVar20._0_4_ = auVar25._8_4_ + auVar25._4_4_ + auVar25._0_4_;
      auVar20._4_4_ = auVar20._0_4_;
      auVar20._8_4_ = auVar20._0_4_;
      auVar20._12_4_ = auVar20._0_4_;
      auVar16 = rsqrtps(auVar25, auVar20);
      fVar14 = auVar16._0_4_;
      fVar27 = auVar16._4_4_;
      fVar28 = auVar16._8_4_;
      *pfVar11 = ((fVar7 - fVar14 * fVar14 * auVar20._0_4_) * fVar45 * fVar14 + fVar14) * fVar30;
      pfVar11[1] = ((fVar8 - fVar27 * fVar27 * auVar20._0_4_) * fVar48 * fVar27 + fVar27) * fVar31;
      pfVar11[2] = ((fVar43 - fVar28 * fVar28 * auVar20._0_4_) * fVar6 * fVar28 + fVar28) * fVar32;
      pfVar11[3] = pfVar11[3];
      uVar13 = (ulonglong)bVar12;
    } while (bVar12 < *(byte *)((longlong)param_1 + 0xc5));
  }
  return;
}

/*
 * exe+3080840
 *
 * Racer vs traffic: crash contact only if the closing speed along your nose > 44.704 m/s (100 mph).
 *
 * threshold: 143080A96
 */

undefined4 *
CrashParams_CarVsTraffic(longlong param_1, undefined4 *param_2, longlong param_3, longlong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  char cVar12;
  longlong lVar13;
  uint uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_88[128];

  fVar22 = 0.0;
  fVar23 = 0.0;
  fVar24 = 0.0;
  uVar7 = *(undefined8 *)(*(longlong *)(param_3 + 0x338) + 0x48);
  *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(*(longlong *)(param_3 + 0x338) + 0x40);
  *(undefined8 *)(param_2 + 0x1e) = uVar7;
  lVar13 = *(longlong *)(param_3 + 0x338);
  fVar19 = *(float *)(lVar13 + 0x30);
  fVar20 = *(float *)(lVar13 + 0x34);
  fVar21 = *(float *)(lVar13 + 0x38);
  uVar15 = *(undefined4 *)(lVar13 + 0x3c);
  param_2[0x20] = fVar19;
  param_2[0x21] = fVar20;
  param_2[0x22] = fVar21;
  param_2[0x23] = uVar15;
  lVar13 = *(longlong *)(param_3 + 0x10);
  fVar16 = 0.0 - *(float *)(lVar13 + 0x90);
  fVar17 = 0.0 - *(float *)(lVar13 + 0x94);
  fVar18 = 0.0 - *(float *)(lVar13 + 0x98);
  fVar1 = *(float *)(lVar13 + 0x80);
  fVar2 = *(float *)(lVar13 + 0x84);
  fVar3 = *(float *)(lVar13 + 0x88);
  fVar4 = *(float *)(lVar13 + 0x70);
  fVar5 = *(float *)(lVar13 + 0x74);
  fVar6 = *(float *)(lVar13 + 0x78);
  param_2[0x20] =
      *(float *)(lVar13 + 0x60) * fVar16 +
      *(float *)(lVar13 + 0x68) * fVar18 + *(float *)(lVar13 + 100) * fVar17 +
      *(float *)(lVar13 + 0x60) * fVar19 + *(float *)(lVar13 + 100) * fVar20 +
      *(float *)(lVar13 + 0x68) * fVar21;
  param_2[0x21] =
      fVar4 * fVar16 + fVar6 * fVar18 + fVar5 * fVar17 + fVar4 * fVar19 + fVar5 * fVar20 +
      fVar6 * fVar21;
  param_2[0x22] =
      fVar1 * fVar16 + fVar3 * fVar18 + fVar2 * fVar17 + fVar1 * fVar19 + fVar2 * fVar20 +
      fVar3 * fVar21;
  param_2[0x23] =
      fVar16 * 0.0 + fVar18 * 0.0 + fVar17 * 0.0 + fVar19 * 0.0 + fVar20 * 0.0 + fVar21 * 0.0;
  if ((*(char *)(param_3 + 0x3bfa) == '\0') && (*(char *)(param_3 + 0x3bfb) == '\0'))
  {
    uVar11 = 0;
  }
  else
  {
    uVar11 = 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x99) = uVar11;
  uVar10 = uRam0000000140df65b8;
  uVar9 = _DAT_140df65b0;
  uVar8 = uRam0000000140de5998;
  uVar7 = _DAT_140de5990;
  if ((*(char *)(param_3 + 0x3bfa) == '\0') && (*(char *)(param_3 + 0x3bfb) == '\0'))
  {
    uVar11 = 0;
  }
  else
  {
    uVar11 = 1;
  }
  *(undefined1 *)(param_2 + 0x26) = uVar11;
  *(undefined8 *)(param_2 + 8) = uVar7;
  *(undefined8 *)(param_2 + 10) = uVar8;
  *(undefined8 *)(param_2 + 0xc) = uVar7;
  *(undefined8 *)(param_2 + 0xe) = uVar8;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  uVar8 = uRam0000000140e08538;
  uVar7 = _DAT_140e08530;
  *(undefined8 *)(param_2 + 0x14) = uVar9;
  *(undefined8 *)(param_2 + 0x16) = uVar10;
  *(undefined8 *)(param_2 + 0x18) = uVar7;
  *(undefined8 *)(param_2 + 0x1a) = uVar8;
  uVar15 = *(undefined4 *)(param_1 + 0x63c);
  *param_2 = uVar15;
  param_2[1] = uVar15;
  param_2[2] = uVar15;
  param_2[3] = uVar15;
  uVar15 = *(undefined4 *)(param_1 + 0x640);
  param_2[4] = uVar15;
  param_2[5] = uVar15;
  param_2[6] = uVar15;
  param_2[7] = uVar15;
  param_2[0x25] = 0;
  cVar12 = Car_IsRole(param_3, 2);
  if (cVar12 == '\0')
  {
    uVar15 = _DAT_1411d2694;
  }
  else
  {
    uVar15 = _DAT_1411d2698;
  }
  uVar14 = _DAT_153abe7ca ^ 0x148b4809;
  param_2[0x24] = uVar15;
  cVar12 = Car_IsRole(param_3, uVar14);
  if (((cVar12 == '\0') && (*(char *)(param_3 + 0x3bf3) == '\0')) &&
      (*(char *)(param_3 + 0x3bf4) != '\0'))
  {
    lVar13 = *(longlong *)(param_4 + 0x10 + (longlong) * (int *)(param_4 + 0x354) * 8);
    if ((*(byte *)(lVar13 + 0xf4) & 1) == 0)
    {
      fVar19 = *(float *)(lVar13 + 0x40);
      fVar20 = *(float *)(lVar13 + 0x44);
      fVar21 = *(float *)(lVar13 + 0x48);
    }
    else
    {
      fVar19 = 0.0;
      fVar20 = 0.0;
      fVar21 = 0.0;
    }
    lVar13 = *(longlong *)(param_3 + 0x10 + (longlong) * (int *)(param_3 + 0x354) * 8);
    if ((*(byte *)(lVar13 + 0xf4) & 1) == 0)
    {
      fVar22 = *(float *)(lVar13 + 0x40);
      fVar23 = *(float *)(lVar13 + 0x44);
      fVar24 = *(float *)(lVar13 + 0x48);
    }
    lVar13 = func_0x000140171950(param_3, auStack_88);
    /* if 44.704 m/s (100 mph) < v_car . nose_car - v_traffic . nose_car ->
       crash contact on */
    if (_DAT_140df6af0 <
        (*(float *)(lVar13 + 0x28) * fVar24 + *(float *)(lVar13 + 0x24) * fVar23 +
         *(float *)(lVar13 + 0x20) * fVar22) -
            (*(float *)(lVar13 + 0x28) * fVar21 + *(float *)(lVar13 + 0x24) * fVar20 +
             *(float *)(lVar13 + 0x20) * fVar19))
    {
      *(undefined2 *)(param_2 + 0x26) = 0x101;
    }
  }
  return param_2;
}

/*
 * exe+3078DB0
 *
 * Racer vs racer: the same 100 mph rule as traffic, checked from both cars' side.
 */

undefined8 *
CrashParams_CarVsCar(longlong param_1, undefined8 *param_2, longlong param_3, longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_78[112];

  uVar10 = *(undefined4 *)(param_1 + 0x644);
  *(undefined4 *)(param_2 + 4) = uVar10;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar10;
  *(undefined4 *)(param_2 + 5) = uVar10;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x648);
  *(undefined4 *)(param_2 + 6) = uVar10;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar10;
  *(undefined4 *)(param_2 + 7) = uVar10;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar10;
  uVar3 = *(undefined8 *)(param_3 + 0x21a8);
  param_2[8] = *(undefined8 *)(param_3 + 0x21a0);
  param_2[9] = uVar3;
  uVar10 = *(undefined4 *)(param_4 + 0x21a4);
  uVar1 = *(undefined4 *)(param_4 + 0x21a8);
  uVar2 = *(undefined4 *)(param_4 + 0x21ac);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_4 + 0x21a0);
  *(undefined4 *)((longlong)param_2 + 0x54) = uVar10;
  *(undefined4 *)(param_2 + 0xb) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x5c) = uVar2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar4 = uRam0000000140de5998;
  uVar3 = _DAT_140de5990;
  *(undefined2 *)(param_2 + 0x13) = 0;
  param_2[0xe] = uVar3;
  param_2[0xf] = uVar4;
  uVar6 = uRam0000000140e0209c;
  uVar2 = uRam0000000140e02098;
  uVar1 = uRam0000000140e02094;
  uVar10 = _DAT_140e02090;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0xc) = uVar10;
  *(undefined4 *)((longlong)param_2 + 100) = uVar1;
  *(undefined4 *)(param_2 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x94) = 2;
  /* everything above only fills default contact parameters */
  /* angle factor for the frontal-hit test in CrashContact_Mark: 0.9 if either car is role 1, 0.7 if
     both are AI, else 0.55 */
  cVar7 = Car_IsRole(param_3, 1);
  if ((cVar7 == '\0') && (cVar7 = Car_IsRole(param_4, 1), cVar7 == '\0'))
  {
    cVar7 = Car_IsRole(param_3, 2);
    if ((cVar7 == '\0') || (cVar7 = Car_IsRole(param_4, 2), cVar7 == '\0'))
    {
      uVar10 = _DAT_1411d2694;
    }
    else
    {
      uVar10 = _DAT_1411d2698;
    }
  }
  else
  {
    uVar10 = _DAT_1411d269c;
  }
  *(undefined4 *)(param_2 + 0x12) = uVar10;
  uVar2 = uRam0000000140de597c;
  uVar1 = uRam0000000140de5978;
  uVar10 = uRam0000000140de5974;
  /* if either car has +3BF5 set (unknown) -> +0x60 = 0.5 */
  if ((*(char *)(param_3 + 0x3bf5) != '\0') || (*(char *)(param_4 + 0x3bf5) != '\0'))
  {
    *(undefined4 *)(param_2 + 0xc) = _DAT_140de5970;
    *(undefined4 *)((longlong)param_2 + 100) = uVar10;
    *(undefined4 *)(param_2 + 0xd) = uVar1;
    *(undefined4 *)((longlong)param_2 + 0x6c) = uVar2;
  }
  /* if neither car is in respawn protection (3BF3) and both can wreck (3BF4) -> go on, else no wreck */
  if ((((*(char *)(param_3 + 0x3bf3) == '\0') && (*(char *)(param_3 + 0x3bf4) != '\0')) &&
       (*(char *)(param_4 + 0x3bf3) == '\0')) &&
      (*(char *)(param_4 + 0x3bf4) != '\0'))
  {
    /* X = the car that is not role 1; both role 1 -> no wreck */
    cVar7 = Car_IsRole(param_3, 1);
    if (cVar7 == '\0')
    {
      lVar9 = param_3;
    }
    else
    {
      cVar7 = Car_IsRole(param_4, _DAT_153abe7c4 ^ 0x8d48241d);
      if (cVar7 != '\0')
      {
        return param_2;
      }
      lVar9 = param_4;
      param_4 = param_3;
    }
    if ((lVar9 != 0) && (param_4 != 0))
    {
      lVar8 = *(longlong *)(lVar9 + 0x10 + (longlong) * (int *)(lVar9 + 0x354) * 8);
      if ((*(byte *)(lVar8 + 0xf4) & 1) == 0)
      {
        fVar15 = *(float *)(lVar8 + 0x40);
        fVar17 = *(float *)(lVar8 + 0x44);
        fVar19 = *(float *)(lVar8 + 0x48);
      }
      else
      {
        fVar15 = 0.0;
        fVar17 = 0.0;
        fVar19 = 0.0;
      }
      lVar8 = *(longlong *)(param_4 + 0x10 + (longlong) * (int *)(param_4 + 0x354) * 8);
      if ((*(byte *)(lVar8 + 0xf4) & 1) == 0)
      {
        fVar14 = *(float *)(lVar8 + 0x40);
        fVar16 = *(float *)(lVar8 + 0x44);
        fVar18 = *(float *)(lVar8 + 0x48);
      }
      else
      {
        fVar14 = 0.0;
        fVar16 = 0.0;
        fVar18 = 0.0;
      }
      /* body velocity (0 if body +0xF4 bit 0 is set) */
      lVar8 = func_0x000140171950(lVar9, auStack_78);
      fVar5 = _DAT_140df6af0;
      /* if 44.704 m/s (100 mph) < v_X . nose_X - v_Y . nose_X -> crash contact on (+0x99) */
      if (_DAT_140df6af0 <
          (*(float *)(lVar8 + 0x28) * fVar19 + *(float *)(lVar8 + 0x24) * fVar17 +
           *(float *)(lVar8 + 0x20) * fVar15) -
              (*(float *)(lVar8 + 0x28) * fVar18 + *(float *)(lVar8 + 0x24) * fVar16 +
               *(float *)(lVar8 + 0x20) * fVar14))
      {
        *(undefined1 *)((longlong)param_2 + 0x99) = 1;
        *(bool *)(param_2 + 0x13) = lVar9 == param_3;
      }
      lVar8 = *(longlong *)(param_4 + 0x10 + (longlong) * (int *)(param_4 + 0x354) * 8);
      if ((*(byte *)(lVar8 + 0xf4) & 1) == 0)
      {
        fVar15 = *(float *)(lVar8 + 0x40);
        fVar17 = *(float *)(lVar8 + 0x44);
        fVar19 = *(float *)(lVar8 + 0x48);
      }
      else
      {
        fVar15 = 0.0;
        fVar17 = 0.0;
        fVar19 = 0.0;
      }
      lVar9 = *(longlong *)(lVar9 + 0x10 + (longlong) * (int *)(lVar9 + 0x354) * 8);
      if ((*(byte *)(lVar9 + 0xf4) & 1) == 0)
      {
        fVar11 = *(float *)(lVar9 + 0x40);
        fVar12 = *(float *)(lVar9 + 0x44);
        fVar13 = *(float *)(lVar9 + 0x48);
      }
      /* if 44.704 < the closing speed along Y's nose -> same, from Y's side */
      lVar9 = func_0x000140171950(param_4, auStack_78);
      if (fVar5 < (*(float *)(lVar9 + 0x28) * fVar19 + *(float *)(lVar9 + 0x24) * fVar17 +
                   *(float *)(lVar9 + 0x20) * fVar15) -
                      (*(float *)(lVar9 + 0x28) * fVar13 + *(float *)(lVar9 + 0x24) * fVar12 +
                       *(float *)(lVar9 + 0x20) * fVar11))
      {
        *(undefined1 *)((longlong)param_2 + 0x99) = 1;
        *(bool *)(param_2 + 0x13) = param_4 == param_3;
      }
    }
  }
  /* Only decides whether the contact can wreck. Frontal test: CrashContact_Mark. The slower car
     wrecks: Wreck_ProcessCollisions. */
  return param_2;
}

/*
 * exe+4D2740
 *
 * Per frame for all 8 cars: walks the car-car, traffic and wall contact tables and sets the wreck flags
 * car+3BFA (traffic/car) and car+3BFB (wall). In car-car hits the slower car wrecks.
 *
 * 3BFA car-car: 1404D2AFE, 3BFA traffic: 1404D2BCE, 3BFB wall: 1404D2C83
 */

void Wreck_ProcessCollisions(longlong *param_1, undefined1 (*param_2)[16])

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auVar7[16];
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  undefined1 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1(*pauVar16)[16];
  float fVar17;
  int iVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  undefined1(*pauVar23)[16];
  undefined1 auVar24[16];
  undefined1 auVar25[16];
  undefined1 auVar26[16];
  undefined1 auVar27[16];
  undefined1 auVar28[16];
  undefined1 auVar29[16];
  undefined1 auVar30[16];
  undefined1 auVar31[16];
  undefined1 auVar32[16];
  float fVar34;
  undefined1 auVar33[16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float afStack_d8[2];
  undefined8 uStack_d0;
  longlong lStack_c8;
  longlong lStack_c0;
  undefined1(*pauStack_b8)[16];
  longlong lStack_b0;
  longlong lStack_a8;
  undefined1 auStack_98[16];
  undefined1 auStack_88[16];
  longlong lStack_78;
  longlong lStack_70;

  uVar22 = 0;
  uStack_d0 = _DAT_14129c4c8;
  lStack_78 = -0x4e0 - (longlong)param_1;
  lStack_c8 = 0;
  pauStack_b8 = (undefined1(*)[16])(param_1 + 0xa6);
  lStack_c0 = 0;
  lStack_70 = -0x530 - (longlong)param_1;
  lStack_b0 = 0;
  lStack_a8 = 0x1ca0;
  uVar19 = _DAT_14129c4c8;
  do
  {
    lVar5 = lStack_a8;
    lVar21 = lStack_b0;
    pauVar23 = pauStack_b8;
    lVar15 = lStack_c8;
    if (-1 < *(int *)(lStack_a8 + param_1[2]))
    {
      lVar14 = func_0x0001401f50b0(uVar19, uVar22);
      cVar2 = *(char *)((longlong)param_1 + lVar15 + 0x5b0);
      fVar36 = *(float *)*pauVar23;
      fVar37 = *(float *)((longlong)*pauVar23 + 4);
      fVar38 = *(float *)((longlong)*pauVar23 + 8);
      fVar39 = *(float *)((longlong)*pauVar23 + 0xc);
      lVar5 = *(longlong *)(*(longlong *)(param_1[2] + 0x40) + 8 + (longlong) * (int *)(lVar5 + param_1[2]) * 0x10);
      *pauVar23 = ZEXT816(0);
      *(undefined1 *)((longlong)param_1 + lVar15 + 0x5b0) = 0;
      if (*(int *)(lVar14 + 0x19a8) != -1)
      {
        iVar13 = func_0x0001402b44b0(_DAT_14129c4a0);
        if ((iVar13 == 2) &&
            ((((*(char *)(lVar5 + 0x3bfa) != '\0' || (*(char *)(lVar5 + 0x3bfb) != '\0')) &&
               (*(char *)(lVar5 + 0x3bf3) == '\0')) &&
              (*(int *)(lVar5 + 0x3be8) == 0))))
        {
          bVar9 = true;
          bVar10 = true;
        LAB_1404d2882:
          bVar8 = bVar10;
          if (((*(int *)(lVar5 + 0x3be8) != 0) || (*(char *)(lVar5 + 0x3bfa) != '\0')) ||
              (*(char *)(lVar5 + 0x3bfb) != '\0'))
            goto LAB_1404d289d;
        }
        else
        {
          bVar8 = false;
          bVar9 = false;
          bVar10 = false;
          if (*(char *)(lVar5 + 0x3bf3) == '\0')
            goto LAB_1404d2882;
        LAB_1404d289d:
          if (!bVar8)
            goto LAB_1404d2d23;
        }
        iVar13 = func_0x0001402b44b0(_DAT_14129c4a0, *(undefined4 *)(lVar14 + 0x19a8));
        if (iVar13 != 1)
        {
          bVar3 = *(byte *)(param_1[1] + 0x48 + lVar15);
          if (bVar3 != 0)
          {
            uVar20 = (ulonglong)bVar3;
            pauVar16 = *(undefined1(**)[16])((longlong)*pauVar23 + param_1[1] + lStack_78);
            if (bVar3 != 0)
            {
              do
              {
                lVar15 = *(longlong *)((longlong) * (int *)(param_1[2] + 0x1ca0 + (longlong) * (int *)pauVar16[5] * 4) * 0x10 + 8 + *(longlong *)(param_1[2] + 0x40));
                if (((*(int *)(lVar15 + 0x3be8) == 0) && (*(char *)(lVar15 + 0x3bfa) == '\0')) &&
                    (*(char *)(lVar15 + 0x3bfb) == '\0'))
                {
                  uVar1 = *(undefined4 *)(*pauVar16 + 0xc);
                  auVar29._4_4_ = uVar1;
                  auVar29._0_4_ = uVar1;
                  auVar29._8_4_ = uVar1;
                  auVar29._12_4_ = uVar1;
                  afStack_d8[0] = 0.0;
                  uVar1 = *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0xc);
                  auVar31._4_4_ = uVar1;
                  auVar31._0_4_ = uVar1;
                  auVar31._8_4_ = uVar1;
                  auVar31._12_4_ = uVar1;
                  auVar33 = divps(auVar29, auVar31);
                  auVar33 = divps(auVar33, _DAT_140f1e050);
                  /* car-car: classify the hit, also returns which car is faster */
                  iVar13 = Wreck_ClassifyCarCar(param_1, lVar5, pauVar16, afStack_d8);
                  if (pauVar16[5][4] != '\0')
                  {
                    auVar33 = _DAT_140de5990;
                  }
                  cVar11 = func_0x0001402b4ea0(_DAT_14129c4a0);
                  if ((cVar11 == '\0') && (*(char *)(lVar5 + 0x3bed) == *(char *)(lVar15 + 0x3bed)))
                  {
                    fVar17 = auVar33._4_4_;
                    fVar34 = auVar33._8_4_;
                    fVar35 = auVar33._12_4_;
                    if (iVar13 != 5)
                    {
                      if (afStack_d8[0] == 4.2039e-45)
                      {
                        auVar33._0_4_ = auVar33._0_4_ * _DAT_140de5970;
                        auVar33._4_4_ = fVar17 * fRam0000000140de5974;
                        auVar33._8_4_ = fVar34 * fRam0000000140de5978;
                        auVar33._12_4_ = fVar35 * fRam0000000140de597c;
                        fVar17 = 5.60519e-45;
                        goto LAB_1404d29cb;
                      }
                      if (afStack_d8[0] == 1.4013e-45)
                      {
                        afStack_d8[0] = 2.8026e-45;
                      }
                    }
                    auVar33._0_4_ = auVar33._0_4_ * _DAT_140de5970;
                    auVar33._4_4_ = fVar17 * fRam0000000140de5974;
                    auVar33._8_4_ = fVar34 * fRam0000000140de5978;
                    auVar33._12_4_ = fVar35 * fRam0000000140de597c;
                    fVar17 = afStack_d8[0];
                  }
                  else
                  {
                    fVar17 = afStack_d8[0];
                  }
                LAB_1404d29cb:
                  auVar31 = *param_2;
                  fVar36 = fVar36 + auVar31._0_4_;
                  fVar37 = fVar37 + auVar31._4_4_;
                  fVar38 = fVar38 + auVar31._8_4_;
                  fVar39 = fVar39 + auVar31._12_4_;
                  afStack_d8[0] = _DAT_1412b2940;
                  if (fVar36 <= _DAT_1412b2940)
                  {
                    auVar7._4_4_ = fVar37;
                    auVar7._0_4_ = fVar36;
                    auVar7._8_4_ = fVar38;
                    auVar7._12_4_ = fVar39;
                    *pauStack_b8 = auVar7;
                    if ((cVar2 == '\0') &&
                        ((uVar6 = *(ulonglong *)(param_1[1] + 0x18 + (longlong)((int)uVar22 >> 6) * 8), uVar6 == 0 || ((uVar6 >> ((ulonglong)(byte)uVar22 & 0x3f) & 1) == 0))))
                    {
                      uVar12 = 0;
                    }
                    else
                    {
                      uVar12 = 1;
                    }
                    *(undefined1 *)(lStack_c8 + 0x5b0 + (longlong)param_1) = uVar12;
                  }
                  else
                  {
                    func_0x0001404d1cb0(param_1, lVar5, pauVar16, cVar2);
                  }
                  if (iVar13 != 5)
                  {
                    auVar33 = maxps(ZEXT816(0), auVar33);
                    auStack_98 = minps(_DAT_140de5990, auVar33);
                    Wreck_CarCarDamage(param_1, lVar5, pauVar16, iVar13, fVar17, auStack_98);
                  }
                }
                /* if no damage wreck (3BE8 == 0), crash contact (+0x54), and (switch off and same
                   side, +3BED) or this car is slower */
                if (((*(int *)(lVar5 + 0x3be8) == 0) && (pauVar16[5][4] != '\0')) &&
                    (((cVar11 = func_0x0001402b4ea0(_DAT_14129c4a0), auVar33 = _DAT_140de5990,
                       cVar11 == '\0' && (*(char *)(lVar5 + 0x3bed) == *(char *)(lVar15 + 0x3bed))) ||
                      (afStack_d8[0] =
                           SUB164(*(undefined1(*)[16])(lVar5 + 0x2010), 0) * _DAT_1412ceca0,
                       afStack_d8[0] < *(float *)(lVar15 + 0x2010) * _DAT_1412ceca0))))
                {
                  /* 3BFA = 1: wrecked (car-car) */
                  *(undefined1 *)(lVar5 + 0x3bfa) = 1;
                  auStack_98 = *pauVar16;
                  auStack_88 = auVar33;
                  func_0x0001404d1590(param_1, lVar5, 2, auStack_88, auStack_98);
                }
                pauVar16 = pauVar16 + 6;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
              lVar15 = lStack_c8;
              pauVar23 = pauStack_b8;
            }
            lVar21 = lStack_b0;
          }
          auVar31 = _DAT_140f1e060;
          auVar33 = _DAT_140de5990;
          if (!bVar9)
          {
            bVar3 = *(byte *)(param_1[1] + 0xd0 + lVar15);
            if (bVar3 != 0)
            {
              uVar20 = (ulonglong)bVar3;
              pauVar16 = *(undefined1(**)[16])((longlong)pauVar23[0xe] + param_1[1] + lStack_70 + 8);
              if (bVar3 != 0)
              {
                do
                {
                  /* traffic table, crash contact flag at +0x58 */
                  uVar19 = 1;
                  uVar1 = *(undefined4 *)(*pauVar16 + 0xc);
                  auVar28._4_4_ = uVar1;
                  auVar28._0_4_ = uVar1;
                  auVar28._8_4_ = uVar1;
                  auVar28._12_4_ = uVar1;
                  uVar1 = *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0xc);
                  auVar24._4_4_ = uVar1;
                  auVar24._0_4_ = uVar1;
                  auVar24._8_4_ = uVar1;
                  auVar24._12_4_ = uVar1;
                  auVar29 = divps(auVar28, auVar24);
                  auVar29 = divps(auVar29, auVar31);
                  if (pauVar16[5][8] != '\0')
                  {
                    uVar19 = 2;
                    lVar15 = *(longlong *)(*(longlong *)pauVar16[5] + 8);
                    /* 3BFA = 1: wrecked by traffic */
                    *(undefined1 *)(lVar5 + 0x3bfa) = 1;
                    *(undefined1 *)(lVar15 + 0x2292) = 1;
                    auVar29 = auVar33;
                  }
                  auVar29 = maxps(ZEXT816(0), auVar29);
                  auStack_98 = minps(auVar33, auVar29);
                  auStack_88 = *pauVar16;
                  func_0x0001404d1590(param_1, lVar5, uVar19, auStack_98, auStack_88);
                  pauVar16 = pauVar16 + 6;
                  uVar20 = uVar20 - 1;
                } while (uVar20 != 0);
                lVar15 = lStack_c8;
              }
            }
            auVar33 = _DAT_140de5990;
            /* wall table: if count > 2 and type != 0 */
            lVar14 = *param_1;
            iVar13 = *(int *)(lVar21 + 0x168 + lVar14);
            if ((2 < iVar13) && (iVar4 = *(int *)(lVar21 + 0x160 + lVar14), iVar4 != 0))
            {
              uVar1 = *(undefined4 *)(lVar21 + 0x150 + lVar14);
              auVar30._4_4_ = uVar1;
              auVar30._0_4_ = uVar1;
              auVar30._8_4_ = uVar1;
              auVar30._12_4_ = uVar1;
              iVar18 = 0;
              auVar25._0_4_ = (float)iVar13;
              uVar1 = *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0xc);
              auVar27._4_4_ = uVar1;
              auVar27._0_4_ = uVar1;
              auVar27._8_4_ = uVar1;
              auVar27._12_4_ = uVar1;
              auVar25._4_4_ = auVar25._0_4_;
              auVar25._8_4_ = auVar25._0_4_;
              auVar25._12_4_ = auVar25._0_4_;
              auVar31 = divps(auVar30, auVar25);
              auVar31 = divps(auVar31, auVar27);
              if (iVar4 == 4)
              {
                iVar18 = 2;
                /* 3BFB = 1: wall wreck */
                *(undefined1 *)(lVar5 + 0x3bfb) = 1;
                auVar31 = auVar33;
              }
              uVar20 = *(ulonglong *)(param_1[1] + 0x18 + (longlong)((int)uVar22 >> 6) * 8);
              if ((uVar20 != 0) && ((uVar20 >> ((ulonglong)(uVar22 & 0xff) & 0x3f) & 1) != 0))
              {
                lVar14 = *(longlong *)(param_1[1] + 0x20);
                if (iVar18 != 2)
                {
                  uVar1 = *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0xc);
                  auVar26._4_4_ = uVar1;
                  auVar26._0_4_ = uVar1;
                  auVar26._8_4_ = uVar1;
                  auVar26._12_4_ = uVar1;
                  uVar1 = *(undefined4 *)(lStack_c0 + lVar14 + 0x2c);
                  auVar32._4_4_ = uVar1;
                  auVar32._0_4_ = uVar1;
                  auVar32._8_4_ = uVar1;
                  auVar32._12_4_ = uVar1;
                  auVar33 = divps(auVar32, auVar26);
                  auVar31 = divps(auVar33, _DAT_140de59e0);
                }
                auVar33 = maxps(ZEXT816(0), auVar31);
                auStack_98 = minps(_DAT_140de5990, auVar33);
                auStack_88 = *(undefined1(*)[16])(lStack_c0 + lVar14);
                func_0x0001404d1590(param_1, lVar5, iVar18, auStack_98, auStack_88);
              }
            }
          }
        }
      }
    LAB_1404d2d23:
      uVar19 = uStack_d0;
    }
    lStack_a8 = lStack_a8 + 4;
    lStack_c8 = lVar15 + 1;
    lStack_c0 = lStack_c0 + 0x60;
    pauStack_b8 = pauVar23 + 1;
    lStack_b0 = lVar21 + 0x30;
    uVar22 = uVar22 + 1;
    if (7 < (int)uVar22)
    {
      return;
    }
  } while (true);
}

/*
 * exe+2568C0
 *
 * After a wreck: when the timer passes 3.0 s game time, put the car back 50 m ahead.
 * The 0.75 x speed is set in Wreck_OnBegin.
 *
 * 3.0: 140256B24, 50.0: 140256B8F
 */

void Wreck_RespawnTick(longlong *param_1, longlong param_2, int param_3, int param_4)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  undefined8 uStackX_8;
  undefined4 uVar11;

  lVar6 = *param_1;
  iVar4 = *(int *)(param_2 + 0x870);
  lVar9 = (longlong)param_3;
  cVar3 = *(char *)(*(longlong *)(lVar6 + 0x239f8) + 0xac + lVar9 * 10);
  if (*(char *)(lVar9 + 0x5e0 + (longlong)param_1) == '\0')
  {
    if ((cVar3 != '\0') && (iVar4 != 1))
    {
      return;
    }
    lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(_DAT_14129c508 + 8) + 0x428c0) + 8 +
                          (longlong) * (int *)(*(longlong *)(_DAT_14129c508 + 8) + 0x44520 + (longlong)param_4 * 4) * 0x10);
    if (*(char *)(lVar6 + 0x3bfb) == '\0')
    {
      if (*(char *)(lVar6 + 0x3bfa) == '\0')
      {
        return;
      }
      uVar11 = 0;
    }
    else
    {
      uVar11 = 1;
    }
    func_0x000140256cc0(param_1, param_2, param_3, iVar4, param_4, uVar11);
    return;
  }
  if (iVar4 != 1)
  {
    if (iVar4 == 0)
    {
      if (((*(longlong *)(lVar6 + 0x101670) != 0) &&
           (cVar2 = func_0x0001402ec4b0(lVar6 + 0x101690), cVar2 == '\0')) &&
          (cVar2 = func_0x00014025e430(lVar6 + 0x101450, *(undefined4 *)((longlong)param_1 + 0x49c)),
           cVar2 == '\0'))
      {
        return;
      }
    }
    else
    {
      lVar6 = func_0x0001405130d0(_DAT_14129c498);
      if (*(char *)(lVar6 + 0x1c) == '\0')
      {
        return;
      }
      lVar6 = func_0x0001405130d0(_DAT_14129c498);
      fVar10 = *(float *)(lVar6 + 0x14) * *(float *)(lVar6 + 0x10) +
               *(float *)((longlong)param_1 + lVar9 * 4 + 0x5c0);
      *(float *)((longlong)param_1 + lVar9 * 4 + 0x5c0) = fVar10;
      /* if wreck timer <= 3.0 s -> return */
      if (fVar10 <= _DAT_1411c8eb0)
      {
        return;
      }
    }
    if ((cVar3 == '\0') && (*(char *)(lVar9 + 0x5e8 + (longlong)param_1) == '\0'))
    {
      iVar8 = *(int *)(param_2 + 0x87c);
      lVar6 = *(longlong *)(*param_1 + 0x239f0);
      plVar1 = *(longlong **)(lVar6 + 0xb90 + (longlong)iVar8 * 8);
      if ((plVar1 == (longlong *)0x0) ||
          ((iVar5 = (**(code **)(*plVar1 + 0x18))(), iVar5 != 0 ||
                                                         (cVar3 = func_0x00014024fad0(*(undefined8 *)(lVar6 + 0xb90 + (longlong)iVar8 * 8)),
                                                          cVar3 == '\0'))))
      {
        /* 50 m ahead along the road network, see Respawn_PlaceOnRoad */
        func_0x00014031a8c0(*param_1 + 0x31240, param_3, param_1 + lVar9 * 2 + 0x94,
                            param_1 + lVar9 * 2 + 0xa4,
                            *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5a0), _DAT_1411c8ea4, 0,
                            0x76);
        if (iVar4 == 2)
        {
          *(undefined1 *)(lVar9 + 0x5e8 + (longlong)param_1) = 1;
        }
        else if (iVar4 == 0)
        {
          lVar6 = func_0x0001405130e0(_DAT_14129c498);
          uStackX_8 = *(undefined8 *)(lVar6 + 8);
          func_0x0001403136a0(*param_1 + 0x7bf60, param_1 + lVar9 * 2 + 0x94, _DAT_140e172cc,
                              &uStackX_8, 1);
          func_0x000140312890(*param_1 + 0x7be60, param_4);
        }
      }
    }
    cVar3 = func_0x000140234970(*param_1 + 0x1ed40);
    if (cVar3 != '\0')
    {
      func_0x0001403125f0(*param_1 + 0x7be60, param_4);
    }
    func_0x000140312930(*param_1 + 0x7be60, param_4, 0);
    if ((iVar4 == 2) && (*(char *)(lVar9 + 0x31248 + *param_1) != '\0'))
    {
      return;
    }
    func_0x000140256f90(param_1, param_3);
    return;
  }
  *(undefined1 *)(lVar9 + 0x5e0 + (longlong)param_1) = 0;
  iVar4 = func_0x000140244840(*param_1 + 0x1170);
  if (param_3 == iVar4)
  {
    lVar6 = *(longlong *)(*param_1 + 0x101670);
    if (lVar6 == 0)
    {
      iVar4 = 0;
    }
    else
    {
      iVar4 = *(int *)((ulonglong) * (uint *)(*param_1 + 0x101678) + 0x1c +
                       *(longlong *)(lVar6 + 0x28));
    }
    if ((iVar4 == _DAT_1411c90c8) || (iVar4 == _DAT_1411c9120))
    {
    LAB_140256aa6:
      cVar3 = '\x01';
      goto LAB_140256a50;
    }
    if (_DAT_141273c10 != param_1[0x8e])
    {
      iVar8 = 0;
      lVar6 = *(longlong *)((ulonglong) * (uint *)(param_1 + 0x8f) + 0x50 + *(longlong *)(param_1[0x8e] + 0x28));
      if (0 < *(int *)(lVar6 + 0x68))
      {
        piVar7 = *(int **)(lVar6 + 0x60);
        do
        {
          if (*piVar7 == iVar4)
            goto LAB_140256aa6;
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < *(int *)(lVar6 + 0x68));
      }
      iVar8 = 0;
      if (0 < *(int *)(lVar6 + 0x58))
      {
        piVar7 = *(int **)(lVar6 + 0x50);
        do
        {
          if (*piVar7 == iVar4)
            goto LAB_140256aa6;
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < *(int *)(lVar6 + 0x58));
      }
    }
  }
  cVar3 = *(char *)(lVar9 + 0x5e0 + (longlong)param_1);
LAB_140256a50:
  *(undefined1 *)(lVar9 + 0x5e0 + (longlong)param_1) = 1;
  if (cVar3 == '\0')
  {
    *(undefined1 *)(lVar9 + 0x5e0 + (longlong)param_1) = 0;
    *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5a0) = 0;
    *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5c0) = 0;
    *(undefined1 *)(lVar9 + 0x5e8 + (longlong)param_1) = 0;
    if (*(char *)(lVar9 * 0xb50 + 0x1b11 + *param_1) != '\0')
    {
      *(undefined1 *)(lVar9 * 0xb50 + 0x1b18 + *param_1) = 0;
    }
  }
  return;
}

/*
 * exe+1E7BA0
 *
 * Every frame, one ray per car from 0.5 m above the racer position straight down 350 m.
 * Its result is "the surface below the car" in Reset_CheckAll.
 */

void SurfaceProbe_Queue(longlong param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (DAT_14129c569 != '\0')
  {
    cVar3 = func_0x0001401eaff0();
    if (cVar3 != '\0')
    {
      lVar4 = func_0x0001405130d0(_DAT_14129c498);
      fVar20 = *(float *)(lVar4 + 0x14) * *(float *)(lVar4 + 0x10);
      uStack_48 = CONCAT44(fVar20, fVar20);
      uStack_40 = CONCAT44(fVar20, fVar20);
      func_0x0001401efdf0(param_1);
      func_0x0001401edb90(param_1);
      func_0x0001401f7af0(param_1 + 0x12f10);
      pbVar2 = _DAT_141288a20;
      *_DAT_141288a20 = *_DAT_141288a20 | 8;
      if (*(int *)(param_1 + 0x15410) != -1)
      {
        func_0x0001401f07a0(param_1, *(int *)(param_1 + 0x15410), *(undefined4 *)(param_1 + 0x15414), 1);
      }
      func_0x0001401f7900(param_1, fVar20);
      puVar12 = (undefined4 *)(param_1 + 0x153f0);
      pbVar11 = (byte *)(param_1 + 8);
      iVar8 = 0;
      pcVar6 = (char *)(param_1 + 0x34e7);
      do
      {
        if (((pcVar6[-1] == '\0') && (*pcVar6 != '\0')) &&
            ((*pbVar11 & (*pbVar11 & 0x74) == 0x74) != 0))
        {
          FUN_1401f1630(param_1, iVar8);
          *puVar12 = 2;
          func_0x0001401f0cb0(param_1, iVar8, pbVar2, &uStack_48);
        }
        iVar8 = iVar8 + 1;
        pbVar11 = pbVar11 + 2;
        puVar12 = puVar12 + 1;
        pcVar6 = pcVar6 + 0x1c00;
      } while (iVar8 < 8);
      func_0x0001401ec590(param_1, pbVar2, &uStack_48);
      *pbVar2 = *pbVar2 & 0xf7;
      pbVar2 = _DAT_141288a28;
      pcVar6 = (char *)(param_1 + 0x34e8);
      uVar10 = 0;
      *_DAT_141288a28 = *_DAT_141288a28 | 8;
      do
      {
        if ((pcVar6[-2] != '\0') && (*pcVar6 != '\0'))
        {
          plVar1 = *(longlong **)(pbVar2 + 0x10);
          /* ray start = racer+0xD0 + 0.5 m up */
          fVar16 = _DAT_140e016e0 + *(float *)(pcVar6 + -0x308);
          fVar17 = fRam0000000140e016e4 + *(float *)(pcVar6 + -0x304);
          fVar18 = fRam0000000140e016e8 + *(float *)(pcVar6 + -0x300);
          fVar19 = fRam0000000140e016ec + *(float *)(pcVar6 + -0x2fc);
          /* query id = 0x10000 | car index */
          pfVar9 = (float *)((longlong) * (int *)((longlong)plVar1 + 0xc) * 0x40 + *plVar1);
          /* ray end = 350 m below the start */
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
          pfVar9[8] = (float)(uVar10 & 0xffff | 0x10000);
          pfVar9[9] = 2.8026e-45;
          *(undefined2 *)(pfVar9 + 10) = 0xffff;
          pfVar9[0xb] = 0.0;
          *(undefined1 *)(pfVar9 + 0xc) = 0xff;
        }
        uVar10 = uVar10 + 1;
        pcVar6 = pcVar6 + 0x1c00;
      } while ((int)uVar10 < 8);
      iVar8 = func_0x0001402b3f10(_DAT_14129c4a0);
      if (iVar8 != -1)
      {
        lVar7 = (longlong)iVar8 * 0x1c00;
        uVar5 = (**(code **)(*(longlong *)(lVar7 + 0x3110 + param_1) + 0x20))(param_1 + 0x3110 + lVar7);
        uStack_48 = 0;
        uStack_40 = 0;
        lVar4 = func_0x0001405130e0(_DAT_14129c498);
        if (*(char *)(lVar4 + 0x1c) != '\0')
        {
          lVar4 = func_0x0001405130e0(_DAT_14129c498);
          fVar20 = *(float *)(lVar4 + 0x14) * *(float *)(lVar4 + 0x10);
          uStack_48 = CONCAT44(fVar20, fVar20);
          uStack_40 = CONCAT44(fVar20, fVar20);
        }
        puVar12 = (undefined4 *)(lVar7 + 0x31f0 + param_1);
        uStack_38 = *puVar12;
        uStack_34 = puVar12[1];
        uStack_30 = puVar12[2];
        uStack_2c = puVar12[3];
        func_0x0001401f8730(param_1 + 0x13130, uVar5, &uStack_38, &uStack_48, pbVar2 + 8);
      }
      *pbVar2 = *pbVar2 & 0xf7;
    }
  }
  return;
}

/*
 * exe+1E7E60
 *
 * Writes the ray results into each racer: +0x1A50 plane, +0x1A60 tag, +0x1A64 height above the surface.
 */

void SurfaceProbe_Read(longlong param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  uint uVar3;
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  uint uVar14;
  longlong lVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  char *pcVar20;
  undefined8 *puVar21;
  undefined1 *puVar22;
  int iVar23;
  float *pfVar24;
  longlong lVar25;
  int iVar26;
  byte *pbVar27;
  longlong unaff_GS_OFFSET;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 auStackX_8[2];
  undefined4 auStackX_10[2];
  undefined4 auStackX_18[2];
  uint uStackX_20;
  undefined8 *puStack_130;
  undefined8 uStack_128;
  float fStack_120;
  undefined4 uStack_11c;
  byte *pbStack_118;
  ulonglong uStack_110;
  longlong lStack_108;
  ulonglong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;

  fVar8 = _DAT_140df64b0;
  fVar12 = _DAT_140deee7c;
  fVar7 = _DAT_140deaabc;
  fVar11 = _DAT_140de5900;
  puStack_130 = (undefined8 *)(param_1 + 0x770);
  puVar21 = (undefined8 *)(param_1 + 0x32b0);
  pbStack_118 = (byte *)(param_1 + 8);
  iVar26 = 0;
  do
  {
    pbVar27 = pbStack_118;
    if ((*(char *)((longlong)puVar21 + 0x237) != '\0') && (*(int *)(puVar21 + 0x301) != -1))
    {
      func_0x0001402b44b0(_DAT_14129c4a0);
    }
    if ((*(char *)((longlong)puVar21 + 0x236) != '\0') &&
        (*(char *)((longlong)puVar21 + 0x237) != '\0'))
    {
      uVar30 = 0;
      if ((*pbVar27 & 1) != 0)
      {
        uVar30 = (undefined4)*puStack_130;
      }
      lVar15 = func_0x0001400fc510(param_1 + 0xd80, uVar30);
      if (lVar15 != 0)
      {
        puVar1 = (undefined8 *)((puVar21[0x37] & 0xffffffff) + 0x30 + *(longlong *)(puVar21[0x36] + 0x28));
        uVar10 = puVar1[1];
        puVar21[-10] = *puVar1;
        puVar21[-9] = uVar10;
        if (*(longlong *)((puVar21[0x37] & 0xffffffff) + 0x50 + *(longlong *)(puVar21[0x36] + 0x28)) != 0)
        {
          func_0x0001400ce820(puVar21 + -0x34, &uStack_128, 0);
          func_0x0001400ce820(puVar21 + -0x34, &lStack_108, 1);
          if (uStack_128 != 0)
          {
            iVar23 = *(int *)(puVar21 + 0x3b);
            fVar29 = 0.0;
            uVar18 = (ulonglong)(uint)fStack_120;
            uVar3 = *(uint *)((longlong)puVar21 + 0x1e4);
            cVar13 = *(char *)(uVar18 + 0x89 + *(longlong *)(uStack_128 + 0x28));
            if (iVar23 - 1U < 4)
            {
              if (iVar23 == 2)
              {
                iVar17 = 0;
                uVar30 = _DAT_140ee98b8;
                uVar31 = _DAT_140ee98bc;
              }
              else
              {
                iVar17 = iVar23 + -3;
                if (iVar17 == 0)
                {
                  uVar30 = _DAT_140ee98c4;
                  uVar31 = _DAT_140ee98c8;
                }
                else if (iVar17 == 1)
                {
                  uVar30 = _DAT_140ee98d0;
                  uVar31 = _DAT_140ee98d4;
                }
                else
                {
                  uVar30 = _DAT_140ee98ac;
                  uVar31 = _DAT_140ee98b0;
                }
              }
              auStackX_18[0] = 0;
              auStackX_10[0] = 0;
              auStackX_8[0] = 0;
              uStackX_20 = 0;
              func_0x00014057efc0(iVar17, uVar30, uVar31, auStackX_18, auStackX_10, auStackX_8);
              func_0x00014057efc0();
              auVar4._4_4_ = auStackX_10[0];
              auVar4._0_4_ = auStackX_18[0];
              auVar4._8_4_ = auStackX_8[0];
              auVar4._12_4_ = 0;
              *(undefined1(*)[16])(puVar21 + -0x12) = auVar4;
              *(undefined1(*)[16])(puVar21 + -0x10) = ZEXT416(uStackX_20) << 0x40;
              auVar5._4_4_ = auStackX_10[0];
              auVar5._0_4_ = auStackX_18[0];
              auVar5._8_4_ = auStackX_8[0];
              auVar5._12_4_ = 0;
              *(undefined1(*)[16])(puVar21 + -0xe) = auVar5;
              *(undefined1(*)[16])(puVar21 + -0xc) = ZEXT416(uStackX_20) << 0x40;
            }
            else
            {
              if (cVar13 == '\0')
              {
                puVar1 = (undefined8 *)(uVar18 + 0x30 + *(longlong *)(uStack_128 + 0x28));
                uVar10 = puVar1[1];
                puVar21[-0x12] = *puVar1;
                puVar21[-0x11] = uVar10;
                puVar1 = (undefined8 *)(uVar18 + 0x40 + *(longlong *)(uStack_128 + 0x28));
                uVar10 = puVar1[1];
                puVar21[-0x10] = *puVar1;
                puVar21[-0xf] = uVar10;
              }
              else
              {
                fStack_e8 = *(float *)(puVar21 + 0x48);
                fStack_e4 = *(float *)((longlong)puVar21 + 0x244);
                uStack_f8 = puVar21[0x48];
                fStack_e0 = *(float *)(puVar21 + 0x49);
                uStack_dc = *(undefined4 *)((longlong)puVar21 + 0x24c);
                uStack_f0 = puVar21[0x49];
                fVar29 = fStack_e0;
                if (fStack_e0 <= 0.0)
                {
                  fVar29 = 0.0;
                }
                fVar32 = fStack_e4;
                if (fStack_e4 <= 0.0)
                {
                  fVar32 = 0.0;
                }
                if (fVar11 <= fVar29)
                {
                  fVar29 = fVar11;
                }
                if (fVar11 <= fVar32)
                {
                  fVar32 = fVar11;
                }
                if (uVar3 == 0)
                {
                  fVar28 = fVar29 * _DAT_140ee97ac;
                }
                else if (uVar3 == 1)
                {
                  fVar28 = fVar29 * _DAT_140ee97f4;
                }
                else if (uVar3 == 2)
                {
                  fVar28 = fVar29 * _DAT_140ee97f8;
                }
                else
                {
                  fVar28 = fVar29;
                  if (uVar3 == 3)
                  {
                    fVar28 = fVar29 * _DAT_140ee97fc;
                  }
                }
                if (fVar28 <= 0.0)
                {
                  fVar28 = 0.0;
                }
                if (fVar11 <= fVar28)
                {
                  fVar28 = fVar11;
                }
                if (uVar3 == 0)
                {
                  iVar17 = 0;
                }
                else if (uVar3 == 1)
                {
                  iVar17 = 0;
                }
                else
                {
                  iVar17 = uVar3 - 2;
                }
                auStackX_18[0] = 0;
                auStackX_10[0] = 0;
                auStackX_8[0] = 0;
                uStackX_20 = 0;
                func_0x00014057efc0(iVar17, fVar32, fVar28 * fVar7 + fVar8, auStackX_18, auStackX_10,
                                    auStackX_8);
                func_0x00014057efc0();
                auVar6._4_4_ = auStackX_10[0];
                auVar6._0_4_ = auStackX_18[0];
                auVar6._8_4_ = auStackX_8[0];
                auVar6._12_4_ = 0;
                *(undefined1(*)[16])(puVar21 + -0x12) = auVar6;
                *(undefined1(*)[16])(puVar21 + -0x10) = ZEXT416(uStackX_20) << 0x40;
              }
              puVar1 = (undefined8 *)((uStack_100 & 0xffffffff) + 0x30 + *(longlong *)(lStack_108 + 0x28));
              uVar10 = puVar1[1];
              puVar21[-0xe] = *puVar1;
              puVar21[-0xd] = uVar10;
              puVar1 = (undefined8 *)((uStack_100 & 0xffffffff) + 0x40 + *(longlong *)(lStack_108 + 0x28));
              uVar10 = puVar1[1];
              puVar21[-0xc] = *puVar1;
              puVar21[-0xb] = uVar10;
            }
            if (iVar23 - 1U < 4)
            {
              *(undefined1 *)(puVar21 + 0xc) = 1;
              *(undefined4 *)((longlong)puVar21 + 100) = 0x3f800000;
              func_0x0001401f5e00(puVar21 + 0xe,
                                  *(undefined8 *)(*(longlong *)((ulonglong) * (uint *)(param_1 + 0x153e0) +
                                                                *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x70) +
                                                  -8 + (longlong)iVar23 * 8));
              func_0x0001401f5e00(puVar21 + 0x22,
                                  *(undefined8 *)(*(longlong *)((ulonglong) * (uint *)(param_1 + 0x153e0) +
                                                                *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x70) +
                                                  -8 + (longlong)iVar23 * 8));
              pbVar27 = pbStack_118;
            }
            else
            {
              *(char *)(puVar21 + 0xc) = cVar13;
              if (cVar13 == '\0')
              {
                puVar1 = *(undefined8 **)(*(longlong *)((ulonglong)(uint)fStack_120 + *(longlong *)(uStack_128 + 0x28) + 0x58) + (ulonglong)uVar3 * 8);
                uVar10 = puVar1[1];
                puVar21[-8] = *puVar1;
                puVar21[-7] = uVar10;
                uVar10 = puVar1[3];
                puVar21[-6] = puVar1[2];
                puVar21[-5] = uVar10;
                uVar10 = puVar1[5];
                puVar21[-4] = puVar1[4];
                puVar21[-3] = uVar10;
                uVar10 = puVar1[7];
                puVar21[-2] = puVar1[6];
                puVar21[-1] = uVar10;
                uVar10 = puVar1[9];
                *puVar21 = puVar1[8];
                puVar21[1] = uVar10;
                uVar10 = puVar1[0xb];
                puVar21[2] = puVar1[10];
                puVar21[3] = uVar10;
                uVar10 = puVar1[0xd];
                puVar21[4] = puVar1[0xc];
                puVar21[5] = uVar10;
                uVar10 = puVar1[0xf];
                puVar21[6] = puVar1[0xe];
                puVar21[7] = uVar10;
                uVar10 = puVar1[0x11];
                puVar21[8] = puVar1[0x10];
                puVar21[9] = uVar10;
                *(undefined4 *)(puVar21 + 10) = *(undefined4 *)(puVar1 + 0x12);
                *(undefined4 *)((longlong)puVar21 + 0x54) = *(undefined4 *)((longlong)puVar1 + 0x94);
                *(undefined1 *)(puVar21 + 0xb) = *(undefined1 *)(puVar1 + 0x13);
                pbVar27 = pbStack_118;
              }
              else
              {
                if (fVar29 <= 0.0)
                {
                  fVar29 = 0.0;
                }
                lVar15 = (longlong)(int)uVar3;
                if (fVar11 <= fVar29)
                {
                  fVar29 = fVar11;
                }
                if (fVar12 <= fVar29)
                {
                  *(float *)((longlong)puVar21 + 100) = ((fVar29 - fVar12) + fVar29) - fVar12;
                  func_0x0001401f5e00(puVar21 + 0xe,
                                      *(undefined8 *)(*(longlong *)((ulonglong) * (uint *)(param_1 + 0x153e0) +
                                                                    *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) +
                                                                    0x40) +
                                                      lVar15 * 8));
                  lVar25 = *(longlong *)((ulonglong) * (uint *)(param_1 + 0x153e0) +
                                         *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x70);
                }
                else
                {
                  *(float *)((longlong)puVar21 + 100) = fVar29 + fVar29;
                  func_0x0001401f5e00(puVar21 + 0xe,
                                      *(undefined8 *)(*(longlong *)((ulonglong) * (uint *)(param_1 + 0x153e0) +
                                                                    *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) +
                                                                    0x30) +
                                                      lVar15 * 8));
                  lVar25 = *(longlong *)((ulonglong) * (uint *)(param_1 + 0x153e0) +
                                         *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x40);
                }
                func_0x0001401f5e00(puVar21 + 0x22, *(undefined8 *)(lVar25 + lVar15 * 8));
                pbVar27 = pbStack_118;
              }
            }
          }
        }
        if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_141726c68 * 8) +
                      0x18) < _DAT_14126a148) &&
            (func_0x000140c86568(&DAT_14126a148), _DAT_14126a148 == -1))
        {
          _DAT_14126a144 = _DAT_140ee975c;
          func_0x000140c86508(&DAT_14126a148);
        }
        if (_DAT_14126a144 != _DAT_140ee975c)
        {
          func_0x0001400cebb0(puVar21 + -0x34);
          _DAT_14126a144 = _DAT_140ee975c;
        }
      }
      uVar18 = puVar21[0x3d] | 2;
      if (*(char *)(puVar21 + 0x323) == '\0')
      {
        uVar18 = puVar21[0x3d] & 0xfffffffffffffffd;
      }
      puVar21[0x3d] = uVar18;
      cVar13 = func_0x0001402b54c0(_DAT_14129c4a0, iVar26);
      if ((cVar13 == '\0') || (cVar13 = func_0x0001402b5510(_DAT_14129c4a0, iVar26), cVar13 != '\0'))
      {
        puVar21[0x3d] = puVar21[0x3d] | 4;
      }
      else
      {
        puVar21[0x3d] = puVar21[0x3d] & 0xfffffffffffffffb;
      }
    }
    pbStack_118 = pbVar27 + 2;
    puStack_130 = puStack_130 + 1;
    iVar26 = iVar26 + 1;
    puVar21 = puVar21 + 0x380;
  } while (iVar26 < 8);
  func_0x0001401eb520(param_1);
  uStack_f8 = *(undefined8 *)(param_1 + 0x15398);
  uStack_f0 = *(undefined8 *)(param_1 + 0x153a0);
  func_0x0001401f7dd0(param_1 + 0x12f10, param_1 + 0x13130, &uStack_f8);
  if (*(int *)(param_1 + 0xd74) == 0x11)
  {
    plVar16 = (longlong *)func_0x0001402b4ff0(_DAT_14129c4a0);
    lVar15 = *(longlong *)(param_1 + 0x153b8);
    fStack_120 = *(float *)(param_1 + 0x153c0);
    pbStack_118 = (byte *)*plVar16;
    uStack_110 = plVar16[1];
    uStack_f8 = *(undefined8 *)(param_1 + 0x153c8);
    uStack_128._0_4_ = (float)lVar15;
    uStack_128._4_4_ = (float)((ulonglong)lVar15 >> 0x20);
    uStack_100 = CONCAT44(uStack_100._4_4_, *(undefined4 *)(param_1 + 0x153d0));
    uStack_f0 = uStack_100;
    lStack_108 = *plVar16;
    uStack_100 = plVar16[1];
    fStack_e8 = (float)uStack_128;
    fStack_e4 = uStack_128._4_4_;
    uStack_dc = uStack_11c;
    uStack_128 = lVar15;
    fStack_e0 = fStack_120;
    func_0x0001401f8500(param_1 + 0x13130, *(longlong *)(_DAT_14129c500 + 8) + 0x309044, &lStack_108,
                        &fStack_e8, &uStack_f8);
    pbVar27 = pbStack_118;
    uVar18 = uStack_110 & 0xffffffff;
    puVar22 = (undefined1 *)(param_1 + 0x1547c);
    pcVar20 = (char *)(param_1 + 0x34e8);
    lVar15 = 8;
    do
    {
      *puVar22 = 0;
      if ((((pcVar20[-2] != '\0') && (*pcVar20 != '\0')) &&
           (cVar13 = func_0x000140586a80(*(longlong *)(pbVar27 + 0x28) + uVar18,
                                         *(undefined4 *)(pcVar20 + -0x308),
                                         *(undefined4 *)(pcVar20 + -0x300)),
            cVar13 != -1)) &&
          (iVar26 = func_0x000140586c90(*(longlong *)(pbVar27 + 0x28) + uVar18, cVar13),
           iVar26 == 0x36e37))
      {
        *puVar22 = 1;
      }
      pcVar20 = pcVar20 + 0x1c00;
      puVar22 = puVar22 + 1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  func_0x0001401eb6e0(param_1);
  fVar11 = _DAT_140df6a48;
  lVar15 = *(longlong *)(_DAT_14129c500 + 8);
  lVar25 = lVar15 + 0x309044;
  if (0 < *(int *)(lVar15 + 0x31104c))
  {
    iVar26 = *(int *)((longlong) * (int *)(lVar15 + 0x311050) + 1 + lVar25);
    pfVar24 = (float *)(lVar15 + 0x309055 + (longlong) * (int *)(lVar15 + 0x311050));
    while (pfVar24 != (float *)0x0)
    {
      /* if result finished && kind == 1 (ray below the car) -> write it into the racer */
      if (((iVar26 == 2) && ((char)((uint)pfVar24[9] >> 0x10) == '\x01')) &&
          (*(char *)(pfVar24 + 0xd) != '\0'))
      {
        fVar7 = pfVar24[4];
        fVar8 = pfVar24[5];
        fVar29 = pfVar24[6];
        fVar32 = *pfVar24;
        fVar28 = pfVar24[1];
        fVar9 = pfVar24[2];
        lVar19 = (ulonglong)((uint)pfVar24[9] & 0xffff) * 0x1c00;
        /* racer+0x1A50 = plane of the hit surface */
        pfVar2 = (float *)(lVar19 + 0x4b60 + param_1);
        *pfVar2 = fVar7;
        pfVar2[1] = fVar8;
        pfVar2[2] = fVar29;
        pfVar2[3] = 0.0 - (fVar29 * fVar9 + fVar8 * fVar28 + fVar7 * fVar32);
        /* racer+0x1A60 = tag of the hit triangle (type<<8 | flags) */
        *(float *)(lVar19 + 0x4b70 + param_1) = pfVar24[0xc];
        /* racer+0x1A64 = height above the hit surface (hit field x -150 - 0.5) */
        *(float *)(lVar19 + 0x4b74 + param_1) = pfVar24[0xb] * fVar11 - fVar12;
      }
      iVar23 = (int)pfVar24 - (int)lVar25;
      uVar3 = *(uint *)((longlong)iVar23 + -0xc + lVar25);
      uVar14 = uVar3 & 0xf;
      iVar26 = 0x10 - uVar14;
      if (uVar14 == 0)
      {
        iVar26 = 0;
      }
      iVar23 = uVar3 + iVar26 + iVar23;
      if (*(int *)(lVar15 + 0x311048) <= iVar23 + -1)
      {
        return;
      }
      iVar26 = *(int *)(iVar23 + lVar25);
      pfVar24 = (float *)(lVar15 + 0x309054 + (longlong)iVar23);
    }
  }
  return;
}

/*
 * exe+4CD420
 *
 * Drops triangles from a car body's collision list by flag. Wrecked cars drop 0x08 (invisible walls),
 * which is why they pass through them.
 *
 * wrecked test: 1404CD5A9
 * flag tests: 1404CD642 (0x04), 1404CD672 (0x08), 1404CD67B (0x10), 1404CD684 (0x40)
 */

void Collision_FilterTriangles(longlong param_1, longlong *param_2, int param_3, int param_4)

{
  float fVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uStack_28;
  undefined8 uStack_20;

  bVar5 = false;
  bVar4 = true;
  bVar6 = false;
  puVar14 = *(undefined8 **)(*(longlong *)(param_1 + 0x1c40) + 0x41800 + (longlong)param_4 * 8);
  lVar2 = *(longlong *)(param_1 + 0x1e90 + (longlong)param_4 * 8);
  lVar15 = ((longlong *)*param_2)[1];
  iVar12 = *(int *)((longlong)param_3 * 0x20 + 0x14 + lVar15);
  lVar16 = (longlong)iVar12;
  lVar15 = (longlong) * (int *)((longlong)param_3 * 0x20 + 0x10 + lVar15) * 0xe0 +
           *(longlong *)*param_2;
  *(longlong *)(lVar2 + 0x78) = lVar15;
  *(int *)(lVar2 + 0x80) = iVar12;
  *(undefined8 *)(lVar2 + 0x60) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 0x68) = 0xffffffffffffffff;
  *(ulonglong *)(lVar2 + 0x70) = *(ulonglong *)(lVar2 + 0x70) | 0xffffffffffff;
  cVar7 = (**(code **)*puVar14)(puVar14, &DAT_1411d2ac8);
  if (cVar7 != '\0')
  {
    /* if 3BE8, 3BFA and 3BFB are all 0 -> not wrecked, else wrecked */
    if (((*(int *)(puVar14 + 0x77d) == 0) && (*(char *)((longlong)puVar14 + 0x3bfa) == '\0')) &&
        (*(char *)((longlong)puVar14 + 0x3bfb) == '\0'))
    {
      bVar4 = false;
    }
    else
    {
      bVar4 = true;
    }
    bVar5 = (bool)(bVar4 ^ 1);
    /* role 0 = local player */
    cVar7 = Car_IsRole(puVar14, 0);
    if (cVar7 != '\0')
    {
      bVar6 = true;
    }
  }
  if (0 < lVar16)
  {
    puVar14 = (undefined8 *)(lVar15 + 0xa0);
    iVar12 = 0;
    do
    {
      iVar11 = 0;
      uVar9 = (longlong)register0x00000020 - 0x18;
      puVar13 = (uint *)&uStack_28;
      lVar15 = (longlong)puVar14 - uVar9;
      do
      {
        fVar1 = *(float *)((longlong)puVar13 + lVar15);
        auVar3._4_4_ = -(uint)(fVar1 == 0.0);
        auVar3._0_4_ = -(uint)(fVar1 == 0.0);
        auVar3._8_4_ = -(uint)(fVar1 == 0.0);
        auVar3._12_4_ = -(uint)(fVar1 == 0.0);
        uVar8 = movmskps((int)uVar9, auVar3);
        uVar9 = (ulonglong)uVar8;
        if (uVar8 != 0xf)
        {
          uStack_28 = *puVar14;
          uStack_20 = puVar14[1];
          uVar8 = *puVar13;
          uVar9 = (ulonglong)uVar8;
          /* keep only if (no 0x04 or wrecked) and (no 0x08 or not wrecked) and (no 0x10 or
             wrecked) */
          if (((((uVar8 & 4) == 0) || (bVar4)) && (((uVar8 & 8) == 0 || (bVar5)))) &&
              (((uVar8 & 0x10) == 0 || (bVar4))))
          {
            /* if flag 0x40 and not role 0 -> drop */
            if (((uVar8 & 0x40) != 0) && (!bVar6))
            {
              iVar10 = iVar12 + iVar11 >> 6;
              uVar9 = (ulonglong)(iVar12 + iVar10 * -0x40 + iVar11);
              *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) =
                  *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) & ~(1L << (uVar9 & 0x3f));
            }
          }
          else
          {
            iVar10 = iVar12 + iVar11 >> 6;
            uVar9 = (ulonglong)(iVar12 + iVar10 * -0x40 + iVar11);
            *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) =
                *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) & ~(1L << (uVar9 & 0x3f));
          }
        }
        iVar11 = iVar11 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar11 < 4);
      iVar12 = iVar12 + 4;
      puVar14 = puVar14 + 0x1c;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  return;
}

/*
 * exe+31B8B0
 *
 * Where a wrecked car is put back: nearest road-network edge (within 3 m, 6 m, then any height),
 * 50 m ahead along the nodes, then half the node width to the right. Wreck respawn passes flags 0x76.
 */

void Respawn_PlaceOnRoad(longlong *param_1, int param_2, uint param_3, undefined8 *param_4,
                         float *param_5, float param_6, float *param_7, float *param_8)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  longlong *plVar8;
  float *pfVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined1 auStack_e8[16];
  undefined1 auStack_d8[176];

  pfVar9 = param_5;
  fVar20 = *param_5;
  fVar22 = param_5[1];
  fVar21 = param_5[2];
  /* flag 0x40: anchor = player slot +0x1AB0 */
  fStack_128 = fVar20;
  fStack_124 = fVar22;
  fStack_120 = fVar21;
  if (((param_3 & 0x40) != 0) &&
      (cVar7 = func_0x00014011e160(_DAT_141288a48,
                                   *(undefined4 *)((longlong)param_2 * 0xb50 + 0x1ab0 + *param_1),
                                   &fStack_f8),
       cVar7 != '\0'))
  {
    fStack_128 = fStack_f8;
    fStack_120 = fStack_f0;
    fStack_124 = fStack_f4;
    fVar20 = fStack_f8;
    fVar21 = fStack_f0;
    fVar22 = fStack_f4;
  }
  uVar6 = _DAT_140deab00;
  bVar4 = param_6 < 0.0;
  fVar23 = param_6;
  if (bVar4)
  {
    fVar20 = (float)((uint)fVar20 ^ _DAT_140deab00);
    fVar22 = (float)((uint)fVar22 ^ _DAT_140deab00);
    fVar21 = (float)((uint)fVar21 ^ _DAT_140deab00);
    fVar23 = (float)((uint)param_6 ^ _DAT_140deab00);
    fStack_128 = fVar20;
    fStack_124 = fVar22;
    fStack_120 = fVar21;
  }
  plVar8 = (longlong *)func_0x00014011e140(_DAT_141288a48, auStack_d8);
  fVar16 = _DAT_1411cdef0;
  uStack_118 = *(undefined4 *)param_4;
  uStack_114 = *(undefined4 *)((longlong)param_4 + 4);
  uStack_110 = *(undefined4 *)(param_4 + 1);
  lVar12 = (ulonglong) * (uint *)(plVar8 + 1) + *(longlong *)(*plVar8 + 0x28);
  /* nearest road-network edge, height difference < 3 m */
  cVar7 = func_0x00014031bee0(param_1, &uStack_118, &fStack_128, &param_6, &param_5, _DAT_1411cdef0);
  /* if none found -> height tolerance 6 m */
  /* if still none -> any height (FLT_MAX) */
  if (((cVar7 == '\0') &&
       (cVar7 = func_0x00014031bee0(param_1, &uStack_118, &fStack_128, &param_6, &param_5,
                                    fVar16 + _DAT_1411cdef0),
        cVar7 == '\0')) &&
      (cVar7 = func_0x00014031bee0(param_1, &uStack_118, &fStack_128, &param_6, &param_5, _DAT_140de8aa4),
       cVar7 == '\0'))
  {
    uVar5 = param_4[1];
    *(undefined8 *)param_7 = *param_4;
    *(undefined8 *)(param_7 + 2) = uVar5;
    uVar5 = *(undefined8 *)(pfVar9 + 2);
    *(undefined8 *)param_8 = *(undefined8 *)pfVar9;
    *(undefined8 *)(param_8 + 2) = uVar5;
  }
  else
  {
    fVar16 = _DAT_140de5900;
    lVar3 = *(longlong *)(lVar12 + 8);
    uVar11 = (ulonglong)param_6._0_2_;
    uVar10 = (ulonglong)(short)param_5;
    fStack_f8 = *(float *)(lVar3 + 8 + uVar11 * 0x28);
    lVar1 = lVar3 + uVar11 * 0x28;
    lVar2 = lVar3 + uVar10 * 0x28;
    fVar14 = *(float *)(lVar3 + 8 + uVar10 * 0x28) - fStack_f8;
    fVar17 = *(float *)(lVar2 + 0x10) - *(float *)(lVar1 + 0x10);
    fStack_f4 = *(float *)(lVar1 + 0xc);
    fVar15 = *(float *)(lVar2 + 0xc) - fStack_f4;
    fVar13 = fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17;
    if (fVar13 <= 0.0)
    {
      fVar19 = 0.0;
    }
    else
    {
      fVar19 = _DAT_140de5900 / SQRT(fVar13);
      fVar20 = fVar14 * fVar19;
      fVar22 = fVar15 * fVar19;
      fVar21 = fVar17 * fVar19;
      fVar19 = fVar19 * fVar13;
    }
    uStack_108 = *(undefined4 *)(lVar2 + 8);
    uStack_104 = *(undefined4 *)(lVar2 + 0xc);
    uStack_100 = *(undefined4 *)(lVar2 + 0x10);
    fStack_f0 = *(float *)(lVar1 + 0x10);
    fVar13 = (float)func_0x0001400e0bd0(lVar12 + 8, &fStack_f8, &uStack_108, &uStack_118, auStack_e8);
    for (fVar13 = (fVar16 - fVar13) * fVar19; fVar13 < fVar23; fVar13 = fVar13 + fVar19)
    {
      func_0x00014031c3b0(param_1, &param_6, uVar11 & 0xffff, uVar10 & 0xffff, &fStack_128);
      lVar3 = *(longlong *)(lVar12 + 8);
      uVar11 = (ulonglong)(short)uVar10;
      uVar10 = (ulonglong)param_6._0_2_;
      lVar1 = lVar3 + uVar11 * 0x28;
      lVar2 = lVar3 + uVar10 * 0x28;
      fVar14 = *(float *)(lVar3 + 8 + uVar10 * 0x28) - *(float *)(lVar1 + 8);
      fVar15 = *(float *)(lVar2 + 0xc) - *(float *)(lVar1 + 0xc);
      fVar17 = *(float *)(lVar2 + 0x10) - *(float *)(lVar1 + 0x10);
      fVar18 = fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17;
      if (fVar18 <= 0.0)
      {
        fVar19 = 0.0;
      }
      else
      {
        fVar19 = fVar16 / SQRT(fVar18);
        fVar20 = fVar14 * fVar19;
        fVar22 = fVar15 * fVar19;
        fVar21 = fVar17 * fVar19;
        fVar19 = fVar19 * fVar18;
      }
    }
    fVar23 = fVar16 - (fVar13 - fVar23) / fVar19;
    if (fVar23 <= 0.0)
    {
      fVar23 = 0.0;
    }
    if (fVar16 <= fVar23)
    {
      fVar23 = fVar16;
    }
    pfVar9 = (float *)func_0x00014011e840(&fStack_f8, lVar1, lVar2, fVar23);
    fVar16 = *pfVar9;
    fVar13 = pfVar9[1];
    fVar14 = pfVar9[2];
    if (bVar4)
    {
      fVar20 = (float)((uint)fVar20 ^ uVar6);
      fVar22 = (float)((uint)fVar22 ^ uVar6);
      fVar21 = (float)((uint)fVar21 ^ uVar6);
    }
    /* node side vector, flipped to point right of the travel direction */
    fVar15 = *(float *)(lVar1 + 0x14);
    fVar17 = *(float *)(lVar1 + 0x18);
    fVar19 = *(float *)(lVar2 + 0x14);
    fVar18 = *(float *)(lVar2 + 0x18);
    if (fVar20 * fVar17 + (float)((uint)fVar21 ^ uVar6) * fVar15 < 0.0)
    {
      fVar15 = (float)((uint)fVar15 ^ uVar6);
      fVar17 = (float)((uint)fVar17 ^ uVar6);
    }
    if (fVar20 * fVar18 + (float)((uint)fVar21 ^ uVar6) * fVar19 < 0.0)
    {
      fVar19 = (float)((uint)fVar19 ^ uVar6);
      fVar18 = (float)((uint)fVar18 ^ uVar6);
    }
    fVar17 = (fVar18 - fVar17) * fVar23 + fVar17;
    fVar15 = (fVar19 - fVar15) * fVar23 + fVar15;
    /* x 0.5 node width (width at node +0x1C) */
    fVar23 = ((*(float *)(lVar2 + 0x1c) - *(float *)(lVar1 + 0x1c)) * fVar23 +
              *(float *)(lVar1 + 0x1c)) *
             _DAT_140deee7c;
    /* if flag 0x01 not set -> check 0x02 (else branch: shift left) */
    if ((param_3 & 1) == 0)
    {
      /* if flag 0x02 -> shift right */
      if ((param_3 & 2) != 0)
      {
        fVar16 = fVar15 * fVar23 + fVar16;
        fVar14 = fVar14 + fVar17 * fVar23;
      }
    }
    else
    {
      fVar16 = fVar16 - fVar15 * fVar23;
      fVar14 = fVar14 - fVar17 * fVar23;
    }
    *param_7 = fVar16;
    param_7[1] = fVar13;
    param_7[2] = fVar14;
    param_7[3] = fVar16;
    *param_8 = fVar20;
    param_8[1] = fVar22;
    param_8[2] = fVar21;
    param_8[3] = fVar20;
  }
  return;
}
