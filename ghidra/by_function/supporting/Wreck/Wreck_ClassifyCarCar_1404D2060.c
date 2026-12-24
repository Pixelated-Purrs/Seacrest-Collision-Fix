#include "../../ghidra_types.h"

/*
 * exe+4D2060
 *
 * Car-car hit type (head-on, rear-end, side) for damage.
 */


undefined8
Wreck_ClassifyCarCar(longlong param_1,longlong param_2,float *param_3,undefined4 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int iVar12;
  longlong unaff_GS_OFFSET;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar39;
  float fVar40;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar42;
  float fVar43;
  undefined1 auVar44 [16];
  float fVar47;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar50;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fStack_e8;
  float fStack_e0;
  float fStack_d8;
  float fStack_d0;
  
  fVar24 = _DAT_140de59a0;
  auVar38 = _DAT_140de5990;
  iVar8 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x1ca0 + (longlong)(int)param_3[0x14] * 4);
  lVar1 = *(longlong *)(param_2 + 0x10);
  lVar2 = *(longlong *)
           (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x40) + 8 + (longlong)iVar8 * 0x10);
  fVar22 = 0.0 - *(float *)(lVar1 + 0x90);
  fVar26 = 0.0 - *(float *)(lVar1 + 0x94);
  fVar28 = 0.0 - *(float *)(lVar1 + 0x98);
  lVar3 = *(longlong *)(lVar2 + 0x10);
  fVar23 = 0.0 - *(float *)(lVar3 + 0x90);
  fVar27 = 0.0 - *(float *)(lVar3 + 0x94);
  fVar29 = 0.0 - *(float *)(lVar3 + 0x98);
  fVar33 = *param_3;
  fVar39 = param_3[1];
  fVar40 = param_3[2];
  fVar41 = param_3[4];
  fVar47 = param_3[5];
  fVar50 = param_3[6];
  fVar25 = (float)DAT_140deab10;
  fVar4 = DAT_140deab10._4_4_;
  fVar5 = DAT_140deab10._8_4_;
  fVar6 = DAT_140deab10._12_4_;
  auVar48._0_4_ =
       fVar28 * *(float *)(lVar1 + 0x68) + fVar26 * *(float *)(lVar1 + 100) +
       fVar22 * *(float *)(lVar1 + 0x60) + fVar33 * *(float *)(lVar1 + 0x60) +
       fVar39 * *(float *)(lVar1 + 100) + fVar40 * *(float *)(lVar1 + 0x68);
  auVar48._4_4_ =
       fVar28 * *(float *)(lVar1 + 0x78) + fVar26 * *(float *)(lVar1 + 0x74) +
       fVar22 * *(float *)(lVar1 + 0x70) + fVar33 * *(float *)(lVar1 + 0x70) +
       fVar39 * *(float *)(lVar1 + 0x74) + fVar40 * *(float *)(lVar1 + 0x78);
  auVar48._8_4_ =
       fVar28 * *(float *)(lVar1 + 0x88) + fVar26 * *(float *)(lVar1 + 0x84) +
       fVar22 * *(float *)(lVar1 + 0x80) + fVar33 * *(float *)(lVar1 + 0x80) +
       fVar39 * *(float *)(lVar1 + 0x84) + fVar40 * *(float *)(lVar1 + 0x88);
  auVar48._12_4_ =
       fVar28 * 0.0 + fVar26 * 0.0 + fVar22 * 0.0 + fVar33 * 0.0 + fVar39 * 0.0 + fVar40 * 0.0;
  auVar49 = divps(auVar48,*(undefined1 (*) [16])(param_2 + 0x2000));
  auVar45._0_4_ =
       fVar29 * *(float *)(lVar3 + 0x68) + fVar27 * *(float *)(lVar3 + 100) +
       fVar23 * *(float *)(lVar3 + 0x60) + fVar41 * *(float *)(lVar3 + 0x60) +
       fVar47 * *(float *)(lVar3 + 100) + fVar50 * *(float *)(lVar3 + 0x68);
  auVar45._4_4_ =
       fVar29 * *(float *)(lVar3 + 0x78) + fVar27 * *(float *)(lVar3 + 0x74) +
       fVar23 * *(float *)(lVar3 + 0x70) + fVar41 * *(float *)(lVar3 + 0x70) +
       fVar47 * *(float *)(lVar3 + 0x74) + fVar50 * *(float *)(lVar3 + 0x78);
  auVar45._8_4_ =
       fVar29 * *(float *)(lVar3 + 0x88) + fVar27 * *(float *)(lVar3 + 0x84) +
       fVar23 * *(float *)(lVar3 + 0x80) + fVar41 * *(float *)(lVar3 + 0x80) +
       fVar47 * *(float *)(lVar3 + 0x84) + fVar50 * *(float *)(lVar3 + 0x88);
  auVar45._12_4_ =
       fVar29 * 0.0 + fVar27 * 0.0 + fVar23 * 0.0 + fVar41 * 0.0 + fVar47 * 0.0 + fVar50 * 0.0;
  fVar33 = auVar49._0_4_;
  fVar50 = auVar49._8_4_;
  auVar17._4_4_ = fVar33;
  auVar17._0_4_ = fVar33;
  auVar17._8_4_ = fVar33;
  auVar17._12_4_ = fVar33;
  auVar13._0_4_ = fVar25 * fVar33;
  auVar13._4_4_ = fVar4 * fVar33;
  auVar13._8_4_ = fVar5 * fVar33;
  auVar13._12_4_ = fVar6 * fVar33;
  auVar46 = divps(auVar45,*(undefined1 (*) [16])(lVar2 + 0x2000));
  auVar49 = maxps(auVar13,auVar17);
  auVar32._4_4_ = -(uint)(fRam0000000140de5964 < auVar49._4_4_);
  auVar32._0_4_ = -(uint)(_DAT_140de5960 < auVar49._0_4_);
  auVar32._8_4_ = -(uint)(fRam0000000140de5968 < auVar49._8_4_);
  auVar32._12_4_ = -(uint)(fRam0000000140de596c < auVar49._12_4_);
  fVar33 = auVar46._0_4_;
  fVar47 = auVar46._8_4_;
  auVar46._4_4_ = fVar33;
  auVar46._0_4_ = fVar33;
  auVar46._8_4_ = fVar33;
  auVar46._12_4_ = fVar33;
  auVar18._0_4_ = fVar25 * fVar33;
  auVar18._4_4_ = fVar4 * fVar33;
  auVar18._8_4_ = fVar5 * fVar33;
  auVar18._12_4_ = fVar6 * fVar33;
  auVar49 = maxps(auVar18,auVar46);
  auVar34._4_4_ = -(uint)(fRam0000000140de5964 < auVar49._4_4_);
  auVar34._0_4_ = -(uint)(_DAT_140de5960 < auVar49._0_4_);
  auVar34._8_4_ = -(uint)(fRam0000000140de5968 < auVar49._8_4_);
  auVar34._12_4_ = -(uint)(fRam0000000140de596c < auVar49._12_4_);
  auVar34 = auVar34 | auVar32;
  auVar35._4_4_ = -(uint)(auVar34._4_4_ == 0.0);
  auVar35._0_4_ = -(uint)(auVar34._0_4_ == 0.0);
  auVar35._8_4_ = -(uint)(auVar34._8_4_ == 0.0);
  auVar35._12_4_ = -(uint)(auVar34._12_4_ == 0.0);
  auVar19._4_4_ =
       -(uint)((float)-(uint)(fRam0000000140e02134 < fVar47 && fVar50 < fRam0000000140f1e074) == 0.0
              );
  auVar19._0_4_ = -(uint)((float)-(uint)(_DAT_140e02130 < fVar47 && fVar50 < _DAT_140f1e070) == 0.0)
  ;
  auVar19._8_4_ =
       -(uint)((float)-(uint)(fRam0000000140e02138 < fVar47 && fVar50 < fRam0000000140f1e078) == 0.0
              );
  auVar19._12_4_ =
       -(uint)((float)-(uint)(fRam0000000140e0213c < fVar47 && fVar50 < fRam0000000140f1e07c) == 0.0
              );
  iVar7 = movmskps((int)lVar3,auVar19);
  fVar33 = param_3[7];
  auVar20._4_4_ = fVar33;
  auVar20._0_4_ = fVar33;
  auVar20._8_4_ = fVar33;
  auVar20._12_4_ = fVar33;
  auVar14._4_4_ =
       -(uint)((float)-(uint)(fRam0000000140e02134 < fVar50 && fRam0000000140e02134 < fVar47) == 0.0
              );
  auVar14._0_4_ = -(uint)((float)-(uint)(_DAT_140e02130 < fVar50 && _DAT_140e02130 < fVar47) == 0.0)
  ;
  auVar14._8_4_ =
       -(uint)((float)-(uint)(fRam0000000140e02138 < fVar50 && fRam0000000140e02138 < fVar47) == 0.0
              );
  auVar14._12_4_ =
       -(uint)((float)-(uint)(fRam0000000140e0213c < fVar50 && fRam0000000140e0213c < fVar47) == 0.0
              );
  iVar12 = movmskps(iVar8 * 2,auVar14);
  auVar49._4_4_ =
       -(uint)((float)-(uint)(fVar47 < fRam0000000140f1e074 && fRam0000000140e02134 < fVar50) == 0.0
              );
  auVar49._0_4_ = -(uint)((float)-(uint)(fVar47 < _DAT_140f1e070 && _DAT_140e02130 < fVar50) == 0.0)
  ;
  auVar49._8_4_ =
       -(uint)((float)-(uint)(fVar47 < fRam0000000140f1e078 && fRam0000000140e02138 < fVar50) == 0.0
              );
  auVar49._12_4_ =
       -(uint)((float)-(uint)(fVar47 < fRam0000000140f1e07c && fRam0000000140e0213c < fVar50) == 0.0
              );
  iVar8 = movmskps(iVar7,auVar49);
  fStack_d8 = (float)*(undefined8 *)(lVar1 + 0x80);
  fStack_d0 = (float)*(undefined8 *)(lVar1 + 0x88);
  iVar9 = movmskps(iVar8,auVar35);
  auVar36._0_4_ = fVar25 * fVar33;
  auVar36._4_4_ = fVar4 * fVar33;
  auVar36._8_4_ = fVar5 * fVar33;
  auVar36._12_4_ = fVar6 * fVar33;
  auVar49 = maxps(auVar36,auVar20);
  fVar33 = auVar49._0_4_ * _DAT_1412ced40;
  fVar39 = auVar49._4_4_ * fRam00000001412ced44;
  fVar40 = auVar49._8_4_ * fRam00000001412ced48;
  fVar41 = auVar49._12_4_ * fRam00000001412ced4c;
  fStack_e8 = (float)*(undefined8 *)(*(longlong *)(lVar2 + 0x10) + 0x80);
  fStack_e0 = (float)*(undefined8 *)(*(longlong *)(lVar2 + 0x10) + 0x88);
  if ((iVar12 == 0xf) || (0.0 <= fStack_e0 * fStack_d0 + 0.0 + fStack_e8 * fStack_d8)) {
    if ((iVar7 != 0xf) || (iVar8 != 0xf)) {
      fVar25 = _DAT_140de5900 / _DAT_1411d2720;
      auVar38._0_4_ = (fVar33 - _DAT_1411d2718) * fVar25;
      auVar38._4_4_ = (fVar39 - _DAT_1411d2718) * fVar25;
      auVar38._8_4_ = (fVar40 - _DAT_1411d2718) * fVar25;
      auVar38._12_4_ = (fVar41 - _DAT_1411d2718) * fVar25;
      auVar49 = maxps(ZEXT816(0),auVar38);
      auVar49 = minps(_DAT_140de5990,auVar49);
      if (auVar49._0_4_ <= _DAT_1411d2730) {
LAB_1404d2687:
        *param_4 = 0;
        goto LAB_1404d268d;
      }
      if ((iVar7 != 0xf) &&
         (*(float *)(param_2 + 0x2010) * _DAT_1412ceca0 <
          *(float *)(lVar2 + 0x2010) * _DAT_1412ceca0)) {
        *param_4 = 3;
        return 1;
      }
      if ((iVar8 != 0xf) &&
         (*(float *)(lVar2 + 0x2010) * _DAT_1412ceca0 <
          *(float *)(param_2 + 0x2010) * _DAT_1412ceca0)) {
        *param_4 = 1;
        return 1;
      }
    }
    else if (iVar9 != 0xf) {
      fVar42 = *(float *)(param_2 + 0x2010) * _DAT_1412ceca0;
      fVar43 = *(float *)(lVar2 + 0x2010) * _DAT_1412ceca0;
      fVar24 = fStack_d8 * fStack_d8 + fStack_d0 * fStack_d0 + 0.0;
      auVar30._4_4_ = fVar24;
      auVar30._0_4_ = fVar24;
      auVar30._8_4_ = fVar24;
      auVar30._12_4_ = fVar24;
      auVar49 = rsqrtps(auVar32,auVar30);
      fVar27 = auVar49._0_4_;
      fVar28 = auVar49._4_4_;
      fVar29 = auVar49._8_4_;
      auVar31._0_4_ = fVar24 * fVar27 * fVar27;
      auVar31._4_4_ = fVar24 * fVar28 * fVar28;
      auVar31._8_4_ = fVar24 * fVar29 * fVar29;
      auVar31._12_4_ = fVar24 * auVar49._12_4_ * auVar49._12_4_;
      fVar24 = fStack_e8 * fStack_e8 + fStack_e0 * fStack_e0 + 0.0;
      auVar21._4_4_ = fVar24;
      auVar21._0_4_ = fVar24;
      auVar21._8_4_ = fVar24;
      auVar21._12_4_ = fVar24;
      auVar49 = rsqrtps(auVar31,auVar21);
      fVar22 = auVar49._0_4_;
      fVar23 = auVar49._4_4_;
      fVar26 = auVar49._8_4_;
      fVar24 = (fVar27 + ((float)DAT_140de5990 - auVar31._0_4_) * fVar27 * _DAT_140de5970) *
               fStack_d8 *
               (fVar22 + ((float)DAT_140de5990 - fVar24 * fVar22 * fVar22) * fVar22 * _DAT_140de5970
               ) * fStack_e8 +
               (fVar29 + (DAT_140de5990._8_4_ - auVar31._8_4_) * fVar29 * fRam0000000140de5978) *
               fStack_d0 *
               (fVar26 + (DAT_140de5990._8_4_ - fVar24 * fVar26 * fVar26) *
                         fVar26 * fRam0000000140de5978) * fStack_e0 +
               (fVar28 + (DAT_140de5990._4_4_ - auVar31._4_4_) * fVar28 * fRam0000000140de5974) *
               0.0 * (fVar23 + (DAT_140de5990._4_4_ - fVar24 * fVar23 * fVar23) *
                               fVar23 * fRam0000000140de5974) * 0.0;
      auVar15._4_4_ = fVar24;
      auVar15._0_4_ = fVar24;
      auVar15._8_4_ = fVar24;
      auVar15._12_4_ = fVar24;
      auVar49 = maxps(auVar15,_DAT_140deab10);
      auVar49 = minps(auVar49,_DAT_140de5990);
      auVar16._0_8_ = FUN_14015d910(auVar49._0_8_);
      auVar16._8_8_ = extraout_XMM0_Qb;
      if ((_DAT_1411d2728 < fVar33) &&
         (auVar44._0_4_ = fVar25 * (float)auVar16._0_8_,
         auVar44._4_4_ = fVar4 * (float)((ulonglong)auVar16._0_8_ >> 0x20),
         auVar44._8_4_ = fVar5 * (float)extraout_XMM0_Qb,
         auVar44._12_4_ = fVar6 * (float)((ulonglong)extraout_XMM0_Qb >> 0x20),
         auVar49 = maxps(auVar44,auVar16), _DAT_1411d2724 < auVar49._0_4_)) {
        uVar10 = 3;
        if (fVar47 < fVar50) {
          uVar10 = 1;
        }
        *param_4 = uVar10;
        return 3;
      }
      fVar25 = _DAT_140de5900 / _DAT_1411d271c;
      auVar37._0_4_ = (fVar33 - _DAT_1411d2714) * fVar25;
      auVar37._4_4_ = (fVar39 - _DAT_1411d2714) * fVar25;
      auVar37._8_4_ = (fVar40 - _DAT_1411d2714) * fVar25;
      auVar37._12_4_ = (fVar41 - _DAT_1411d2714) * fVar25;
      auVar49 = maxps(ZEXT816(0),auVar37);
      auVar49 = minps(auVar38,auVar49);
      if (auVar49._0_4_ <= _DAT_1411d2730) goto LAB_1404d2687;
      if (_DAT_1411d2728 +
          (float)auVar16._0_8_ * (_DAT_140de5900 / _DAT_1411d2724) *
          (_DAT_1411d272c - _DAT_1411d2728) < fVar33 || _DAT_1411d272c < fVar33) {
        if ((*(int *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_141726c68 * 8) +
                     0x18) < _DAT_1412b2f90) &&
           (func_0x000140c86568(&DAT_1412b2f90), _DAT_1412b2f90 == -1)) {
          _DAT_1412b2f80 = _DAT_140e4a490;
          uRam00000001412b2f88 = uRam0000000140e4a498;
          func_0x000140c86508(&DAT_1412b2f90);
        }
        if (fVar50 <= fVar47) {
          if (fVar42 - fVar43 <= _DAT_1412b2f80) goto LAB_1404d25e8;
LAB_1404d2645:
          *param_4 = 1;
        }
        else {
          if (fVar43 - fVar42 <= _DAT_1412b2f80) {
LAB_1404d25e8:
            if (fVar47 < fVar50) goto LAB_1404d2645;
          }
          *param_4 = 3;
        }
      }
    }
    uVar11 = 2;
  }
  else {
    *param_4 = 0;
    if (fVar24 < fVar33) {
      if (*(float *)(lVar2 + 0x2010) * _DAT_1412ceca0 + _DAT_1411d2710 <
          *(float *)(param_2 + 0x2010)) {
        *param_4 = 1;
        return 4;
      }
      uVar10 = *param_4;
      if (*(float *)(param_2 + 0x2010) * _DAT_1412ceca0 + _DAT_1411d2710 <
          *(float *)(lVar2 + 0x2010)) {
        uVar10 = 3;
      }
      *param_4 = uVar10;
      return 4;
    }
LAB_1404d268d:
    uVar11 = 5;
  }
  return uVar11;
}

