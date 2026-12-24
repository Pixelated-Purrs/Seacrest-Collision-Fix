#include "../../ghidra_types.h"

/*
 * exe+469350
 *
 * Each solver iteration. Head-on, wreckable, and (3rd in a row or into-wall speed drop > 20 m/s and now < 40 m/s) -> type 4 = wall wreck.
 *
 * condition: 140469408, type 4: 140469450 (Q = parameter table at P+0x80)
 */


void WallContact_Update(longlong *param_1,longlong param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined4 uVar10;
  float *pfVar11;
  byte bVar12;
  ulonglong uVar13;
  float fVar14;
  undefined4 uVar21;
  float fVar22;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  uint uVar35;
  uint uVar36;
  undefined1 auVar34 [16];
  uint uVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  undefined1 auVar39 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  uint uVar49;
  uint auStackX_8 [2];
  
  *(int *)(param_1 + 0x25) = (int)param_1[0x25] + 1;
  iVar1 = (int)param_1[0x24];
  if ((int)param_1[0x3f] != 3) {
    uVar10 = WallContact_Classify();
    *(undefined4 *)(param_1 + 0x3f) = uVar10;
  }
  lVar3 = param_1[0x3e];
  if (((lVar3 != 0) && ((int)param_1[0x3f] != (int)param_1[0x24])) && ((int)param_1[0x24] != 4)) {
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
  if (((int)param_1[0x3f] == 1) && (*(char *)((longlong)param_1 + 300) != '\0')) {
                    /* if count +0x124 >= 2 (3rd head-on), or into-wall speed dropped > 20 m/s
                       (Q+0x50) since first contact (+0x10C) and is now < 40 m/s (Q+0x54) -> type
                       4 */
    iVar2 = *(int *)((longlong)param_1 + 0x124);
    fVar22 = 0.0 - *(float *)(lVar3 + 0x30);
    *(int *)((longlong)param_1 + 0x124) = iVar2 + 1;
    if ((1 < iVar2) ||
       ((*(float *)(param_1 + 0x3c) < *(float *)((longlong)param_1 + 0x10c) - fVar22 &&
        (fVar22 < *(float *)((longlong)param_1 + 0x1e4))))) {
                    /* type 4 = wall wreck */
      *(undefined4 *)(param_1 + 0x3f) = 4;
    }
  }
  iVar2 = (int)param_1[0x3f];
  *(int *)(param_1 + 0x24) = iVar2;
  if (((int)param_1[0x3f] == 0) && (iVar1 != 0)) {
    fVar22 = param_3[1] + *(float *)((longlong)param_1 + 0x114);
    bVar4 = fVar22 < _DAT_140e02e90;
    *(int *)(param_1 + 0x22) = (int)param_1[0x22];
    *(float *)((longlong)param_1 + 0x114) = fVar22;
    *(int *)(param_1 + 0x23) = (int)param_1[0x23];
    *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_1 + 0x11c);
    if (bVar4) {
      *(int *)(param_1 + 0x24) = iVar1;
    }
  }
  else {
    *(int *)(param_1 + 0x22) = (int)param_1[0x22];
    *(undefined4 *)((longlong)param_1 + 0x114) = 0;
    *(int *)(param_1 + 0x23) = (int)param_1[0x23];
    *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)((longlong)param_1 + 0x11c);
  }
  if ((int)param_1[0x24] == 2) {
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
    auVar16 = minps(auVar15,auVar16);
    uVar21 = auVar16._8_4_;
  }
  else {
    if (iVar1 == 2) goto LAB_140469521;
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
  if (iVar2 == 1) {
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
    auVar16 = divps(auVar17,auVar23);
    auVar16 = maxps(ZEXT816(0),auVar16);
    fVar46 = *(float *)((longlong)param_1 + 0x10c);
    auVar18._4_4_ = fVar46;
    auVar18._0_4_ = fVar46;
    auVar18._8_4_ = fVar46;
    auVar18._12_4_ = fVar46;
    auVar16 = minps(auVar9,auVar16);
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
    auVar16 = maxps(auVar34,auVar18);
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
    auVar16 = divps(auVar39,auVar19);
    auVar16 = maxps(ZEXT816(0),auVar16);
    auVar16 = minps(auVar9,auVar16);
    fVar22 = auVar16._12_4_ * (*(float *)(param_1 + 0x36) - *(float *)((longlong)param_1 + 0x1b4)) +
             *(float *)((longlong)param_1 + 0x1b4);
  }
  else {
    fVar46 = _DAT_140de5990;
    fVar47 = fRam0000000140de5994;
    fVar48 = fRam0000000140de5998;
    uVar49 = uRam0000000140de599c;
    if (iVar2 == 2) {
      fVar42 = *(float *)(param_1 + 0x33);
      fVar22 = *(float *)((longlong)param_1 + 0x19c);
      fVar43 = fVar42;
      fVar44 = fVar42;
      fVar45 = fVar42;
    }
    else if (iVar2 - 3U < 2) {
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
    else {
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
  if (*(char *)((longlong)param_1 + 0xc5) != '\0') {
    do {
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
      auVar16 = maxps(auVar24,auVar5);
      fVar30 = *pfVar11 -
               (float)(*(uint *)(param_1 + 0x28) &
                      -(uint)(auVar16._0_4_ < _DAT_1412b09c0) & (uVar37 ^ uVar49)) * fVar14 * fVar22
      ;
      fVar31 = pfVar11[1] -
               (float)(*(uint *)((longlong)param_1 + 0x144) &
                      -(uint)(auVar16._4_4_ < fRam00000001412b09c4) & (uVar37 ^ uVar33)) * fVar14 *
               fVar46;
      fVar32 = pfVar11[2] -
               (float)(*(uint *)(param_1 + 0x29) &
                      -(uint)(auVar16._8_4_ < fRam00000001412b09c8) & (uVar37 ^ uVar35)) * fVar14 *
               fVar42;
      fVar14 = pfVar11[3] -
               (float)(*(uint *)((longlong)param_1 + 0x14c) &
                      -(uint)(auVar16._12_4_ < fRam00000001412b09cc) & (uVar37 ^ uVar36)) * fVar14 *
               fVar47;
      auVar25._0_4_ = fVar30 * fVar30;
      auVar25._4_4_ = fVar31 * fVar31;
      auVar25._8_4_ = fVar32 * fVar32;
      auVar25._12_4_ = fVar14 * fVar14;
      auVar20._0_4_ = auVar25._8_4_ + auVar25._4_4_ + auVar25._0_4_;
      auVar20._4_4_ = auVar20._0_4_;
      auVar20._8_4_ = auVar20._0_4_;
      auVar20._12_4_ = auVar20._0_4_;
      auVar16 = rsqrtps(auVar25,auVar20);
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

