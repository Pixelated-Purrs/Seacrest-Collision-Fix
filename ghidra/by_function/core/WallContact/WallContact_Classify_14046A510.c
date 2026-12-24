#include "../../ghidra_types.h"

/*
 * exe+46A510
 *
 * Wall contact type: steep wall, nose within 60 deg, into-wall speed >= 25 m/s -> 1 head-on, else 2 scrape.
 *
 * 25 m/s: 14046A766, 60 deg: 14046A885 (Q = parameter table at P+0x80, P = physics world object)
 */


undefined8 WallContact_Classify(longlong *param_1,longlong param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 in_EAX;
  int iVar7;
  float *pfVar8;
  byte bVar9;
  float *pfVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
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
  undefined1 auVar32 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [160];
  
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
  iVar7 = movmskps(in_EAX,auVar16);
  if (iVar7 == 0xf) {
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
    if (*(char *)((longlong)param_1 + 0xc5) != '\0') {
      do {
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
        pfVar8 = (float *)func_0x0001405af360(param_2,auStack_b8,&fStack_c8,param_3);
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
        auVar16 = rsqrtps(auVar15,auVar1);
        fVar42 = auVar16._0_4_;
        fVar43 = auVar16._4_4_;
        fVar44 = auVar16._8_4_;
        fVar26 = 0.0 - (((fVar20 - fVar44 * fVar44 * fVar26) * fVar21 * fVar44 + fVar44) * fVar25 *
                        fVar38 + ((fVar18 - fVar43 * fVar43 * fVar26) * fVar19 * fVar43 + fVar43) *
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
        auVar16 = maxps(auVar11,auVar4);
        if (((auVar16._0_4_ < fVar30) && (fVar52 < fVar26)) &&
           (0.0 < (pfVar10[6] - pfVar8[2]) * fVar41 + (pfVar10[5] - pfVar8[1]) * fVar40 +
                  (pfVar10[4] - *pfVar8) * fVar39)) {
          param_1[0x3e] = (longlong)pfVar10;
          *(byte *)((longlong)param_1 + 0x1fc) = bVar9;
          fVar52 = fVar26;
        }
        bVar9 = bVar9 + 1;
      } while (bVar9 < *(byte *)((longlong)param_1 + 0xc5));
    }
    if (param_1[0x3e] != 0) {
                    /* if into-wall speed (0 - best plane +0x30) >= 25 m/s (+0x190 = Q+0x00) */
      if (*(float *)(param_1 + 0x32) <= 0.0 - *(float *)(param_1[0x3e] + 0x30)) {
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
        auVar16 = maxps(auVar17,auVar2);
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
        auVar16 = maxps(auVar32,auVar3);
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
        auVar53 = minps(auVar53,auVar5);
        auVar53 = maxps(auVar6,auVar53);
                    /* if cos 60 deg (auVar53, 60 from Q+0x10) < cos(nose, wall normal) (fVar52) ->
                       return 1 head-on */
        if (auVar53._0_4_ < fVar52) {
          return 1;
        }
      }
      return 2;
    }
  }
  return 0;
}

