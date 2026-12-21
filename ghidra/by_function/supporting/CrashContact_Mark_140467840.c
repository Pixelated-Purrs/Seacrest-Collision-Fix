#include "../ghidra_types.h"

/*
 * exe+467840
 *
 * Frontal-hit test: only contacts mostly along the nose count as a crash.
 */


float CrashContact_Mark(undefined4 *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                       undefined8 param_5,float *param_6,float *param_7,char param_8,char param_9,
                       float param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  float *pfVar18;
  float *pfVar19;
  float in_XMM0_Da;
  undefined4 uVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  undefined4 uVar28;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  undefined1 auVar29 [16];
  float fVar33;
  float fVar34;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  fVar33 = fRam0000000140e34d2c;
  fVar32 = fRam0000000140e34d28;
  fVar30 = fRam0000000140e34d24;
  fVar27 = _DAT_140e34d20;
  fVar12 = fRam0000000140deab1c;
  fVar11 = fRam0000000140deab18;
  fVar10 = fRam0000000140deab14;
  fVar9 = _DAT_140deab10;
  if (param_9 != '\0') {
    auVar25 = ZEXT816(0);
    lVar17 = param_2;
    if (param_8 == '\0') {
      lVar17 = param_3;
    }
    pfVar19 = (float *)0x0;
    fVar44 = 0.0;
    fVar45 = 0.0;
    fVar46 = 0.0;
    fVar47 = 0.0;
    fVar39 = *(float *)(lVar17 + 0x80);
    fVar40 = *(float *)(lVar17 + 0x84);
    fVar41 = *(float *)(lVar17 + 0x88);
    if (*(byte *)(param_1 + 0x16) != 0) {
      lVar17 = 0;
      uVar16 = (ulonglong)*(byte *)(param_1 + 0x16);
      fVar48 = _DAT_140deab10;
      fVar49 = fRam0000000140deab14;
      fVar50 = fRam0000000140deab18;
      fVar51 = fRam0000000140deab1c;
      fVar52 = _DAT_1412cede0;
      do {
        pfVar18 = (float *)(*(longlong *)(param_1 + 0x20) + lVar17);
        fVar21 = pfVar18[4];
        fVar34 = pfVar18[5];
        fVar36 = pfVar18[6];
        fVar5 = *pfVar18;
        fVar6 = pfVar18[1];
        fVar7 = pfVar18[2];
        fStack_f8 = *(float *)(param_2 + 0x60) * fVar21 + *(float *)(param_2 + 0x90) +
                    fVar34 * *(float *)(param_2 + 0x70) + *(float *)(param_2 + 0x80) * fVar36;
        fStack_f4 = *(float *)(param_2 + 100) * fVar21 + *(float *)(param_2 + 0x94) +
                    fVar34 * *(float *)(param_2 + 0x74) + *(float *)(param_2 + 0x84) * fVar36;
        fStack_f0 = *(float *)(param_2 + 0x68) * fVar21 + *(float *)(param_2 + 0x98) +
                    fVar34 * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x88) * fVar36;
        fStack_ec = *(float *)(param_2 + 0x6c) * fVar21 + *(float *)(param_2 + 0x9c) +
                    fVar34 * *(float *)(param_2 + 0x7c) + *(float *)(param_2 + 0x8c) * fVar36;
        fVar21 = pfVar18[8];
        fVar34 = pfVar18[9];
        fVar36 = pfVar18[10];
        fStack_e8 = fVar21 * *(float *)(param_3 + 0x60) + *(float *)(param_3 + 0x90) +
                    fVar34 * *(float *)(param_3 + 0x70) + *(float *)(param_3 + 0x80) * fVar36;
        fStack_e4 = fVar21 * *(float *)(param_3 + 100) + *(float *)(param_3 + 0x94) +
                    fVar34 * *(float *)(param_3 + 0x74) + *(float *)(param_3 + 0x84) * fVar36;
        fStack_e0 = fVar21 * *(float *)(param_3 + 0x68) + *(float *)(param_3 + 0x98) +
                    fVar34 * *(float *)(param_3 + 0x78) + *(float *)(param_3 + 0x88) * fVar36;
        fStack_dc = fVar21 * *(float *)(param_3 + 0x6c) + *(float *)(param_3 + 0x9c) +
                    fVar34 * *(float *)(param_3 + 0x7c) + *(float *)(param_3 + 0x8c) * fVar36;
        func_0x0001405af360(param_2,&fStack_d8,&fStack_f8,param_4);
        uVar14 = func_0x0001405af360(param_3,&fStack_c8,&fStack_e8,param_4);
        fVar21 = (0.0 - fVar7) * fVar41 + (0.0 - fVar6) * fVar40 + (0.0 - fVar5) * fVar39;
        if (param_8 == '\0') {
          auVar43 = *(undefined1 (*) [16])(pfVar18 + 8);
        }
        else {
          auVar43 = *(undefined1 (*) [16])(pfVar18 + 4);
        }
        fVar34 = auVar43._0_4_;
        fVar36 = auVar43._4_4_;
        fVar37 = auVar43._8_4_;
        fVar38 = auVar43._12_4_;
        auVar29._0_4_ = fVar9 * fVar34;
        auVar29._4_4_ = fVar10 * fVar34;
        auVar29._8_4_ = fVar11 * fVar34;
        auVar29._12_4_ = fVar12 * fVar34;
        auVar23._4_4_ = fVar34;
        auVar23._0_4_ = fVar34;
        auVar23._8_4_ = fVar34;
        auVar23._12_4_ = fVar34;
        auVar29 = maxps(auVar29,auVar23);
        in_XMM0_Da = fVar48 - fVar21;
        auVar22._0_4_ = in_XMM0_Da * fVar9;
        auVar22._4_4_ = (fVar49 - fVar21) * fVar10;
        auVar22._8_4_ = (fVar50 - fVar21) * fVar11;
        auVar22._12_4_ = (fVar51 - fVar21) * fVar12;
        auVar1._4_4_ = fVar49 - fVar21;
        auVar1._0_4_ = in_XMM0_Da;
        auVar1._8_4_ = fVar50 - fVar21;
        auVar1._12_4_ = fVar51 - fVar21;
        auVar23 = maxps(auVar22,auVar1);
        auVar24._4_4_ = -(uint)(auVar23._4_4_ <= fVar30);
        auVar24._0_4_ = -(uint)(auVar23._0_4_ <= fVar27);
        auVar24._8_4_ = -(uint)(auVar23._8_4_ <= fVar32);
        auVar24._12_4_ = -(uint)(auVar23._12_4_ <= fVar33);
        iVar15 = movmskps(uVar14,auVar24);
        auVar42 = auVar25;
        if (iVar15 == 0xf) {
          fVar44 = fVar44 + _DAT_140de5990;
          fVar45 = fVar45 + fRam0000000140de5994;
          fVar46 = fVar46 + fRam0000000140de5998;
          fVar47 = fVar47 + fRam0000000140de599c;
          auVar42._0_4_ = auVar25._0_4_ + fVar34;
          auVar42._4_4_ = auVar25._4_4_ + fVar36;
          auVar42._8_4_ = auVar25._8_4_ + fVar37;
          auVar42._12_4_ = auVar25._12_4_ + fVar38;
        }
        auVar25 = auVar42;
        if (((fVar48 <= fVar21) &&
            (in_XMM0_Da = 0.0,
            0.0 < (fStack_d0 - fStack_c0) * (0.0 - fVar7) + (fStack_d4 - fStack_c4) * (0.0 - fVar6)
                  + (fStack_d8 - fStack_c8) * (0.0 - fVar5))) && (auVar29._0_4_ < fVar52)) {
          if (iVar15 == 0xf) {
            auVar43._0_4_ = auVar42._0_4_ + fVar34;
            auVar43._4_4_ = auVar42._4_4_ + fVar36;
            auVar43._8_4_ = auVar42._8_4_ + fVar37;
            auVar43._12_4_ = auVar42._12_4_ + fVar38;
            fVar44 = fVar44 + _DAT_140de5990;
            fVar45 = fVar45 + fRam0000000140de5994;
            fVar46 = fVar46 + fRam0000000140de5998;
            fVar47 = fVar47 + fRam0000000140de599c;
          }
          else {
            fVar44 = _DAT_140de5990;
            fVar45 = fRam0000000140de5994;
            fVar46 = fRam0000000140de5998;
            fVar47 = fRam0000000140de599c;
          }
          pfVar19 = pfVar18;
          in_XMM0_Da = _DAT_140de5990;
          auVar25 = auVar43;
          fVar48 = fVar21;
          fVar49 = fVar21;
          fVar50 = fVar21;
          fVar51 = fVar21;
          fVar52 = auVar29._0_4_;
        }
        lVar17 = lVar17 + 0x40;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      if (pfVar19 != (float *)0x0) {
        auVar3._4_4_ = fVar45;
        auVar3._0_4_ = fVar44;
        auVar3._8_4_ = fVar46;
        auVar3._12_4_ = fVar47;
        auVar43 = divps(auVar25,auVar3);
        fVar39 = param_10 * *param_6;
        fVar40 = _DAT_140de5900 * param_6[1];
        fVar41 = _DAT_140de5900 * param_6[2];
        param_10 = param_10 * param_6[3];
        auVar2._4_4_ = fVar40;
        auVar2._0_4_ = fVar39;
        auVar2._8_4_ = fVar41;
        auVar2._12_4_ = param_10;
        auVar25 = rcpps(auVar24,auVar2);
        fVar27 = (_DAT_140def960 - fVar39 * auVar25._0_4_) * auVar25._0_4_;
        fVar30 = (fRam0000000140def964 - fVar40 * auVar25._4_4_) * auVar25._4_4_;
        fVar32 = (fRam0000000140def968 - fVar41 * auVar25._8_4_) * auVar25._8_4_;
        fVar33 = (fRam0000000140def96c - param_10 * auVar25._12_4_) * auVar25._12_4_;
        auVar35._0_4_ = (_DAT_140def960 - fVar39 * fVar27) * fVar27 * (auVar43._0_4_ - *param_7);
        auVar35._4_4_ = (fRam0000000140def964 - fVar40 * fVar30) * fVar30 * 0.0;
        auVar35._8_4_ =
             (fRam0000000140def968 - fVar41 * fVar32) * fVar32 * (auVar43._8_4_ - param_7[2]);
        auVar35._12_4_ =
             (fRam0000000140def96c - param_10 * fVar33) * fVar33 * (auVar43._12_4_ - param_7[3]);
        auVar4._4_4_ = 0.0 - fRam0000000140de5994;
        auVar4._0_4_ = 0.0 - _DAT_140de5990;
        auVar4._8_4_ = 0.0 - fRam0000000140de5998;
        auVar4._12_4_ = 0.0 - fRam0000000140de599c;
        auVar25 = maxps(auVar35,auVar4);
        auVar8._4_4_ = fRam0000000140de5994;
        auVar8._0_4_ = _DAT_140de5990;
        auVar8._8_4_ = fRam0000000140de5998;
        auVar8._12_4_ = fRam0000000140de599c;
        auVar43 = minps(auVar25,auVar8);
        in_XMM0_Da = auVar43._0_4_;
        auVar26._0_4_ = in_XMM0_Da * fVar9;
        auVar26._4_4_ = in_XMM0_Da * fVar10;
        auVar26._8_4_ = in_XMM0_Da * fVar11;
        auVar26._12_4_ = in_XMM0_Da * fVar12;
        auVar25._4_4_ = in_XMM0_Da;
        auVar25._0_4_ = in_XMM0_Da;
        auVar25._8_4_ = in_XMM0_Da;
        auVar25._12_4_ = in_XMM0_Da;
        auVar25 = maxps(auVar26,auVar25);
        if (auVar25._0_4_ < auVar43._8_4_) {
                    /* contact+0x89 = 1: frontal hit, can wreck */
          *(undefined1 *)((longlong)param_1 + 0x89) = 1;
          uVar28 = _DAT_1411d25c8;
          uVar13 = _DAT_1411d25c4;
          uVar14 = param_1[0xe];
          uVar20 = param_1[0xf];
          if (param_8 == '\0') {
            param_1[0xc] = _DAT_1411d25c8;
            param_1[0xd] = param_1[0xd];
            param_1[0xe] = uVar14;
            param_1[0xf] = uVar20;
            uVar31 = _DAT_1411d25c4;
            param_1[0xc] = uVar28;
            param_1[0xd] = uVar31;
            param_1[0xe] = uVar14;
            param_1[0xf] = uVar20;
            uVar14 = _DAT_1411d25c0;
            param_1[0xc] = uVar28;
            param_1[0xd] = uVar31;
            param_1[0xe] = uVar14;
            param_1[0xf] = uVar20;
            uVar20 = _DAT_1411d25bc;
          }
          else {
            param_1[0xc] = _DAT_1411d25c4;
            param_1[0xd] = param_1[0xd];
            param_1[0xe] = uVar14;
            param_1[0xf] = uVar20;
            uVar31 = _DAT_1411d25c8;
            param_1[0xc] = uVar13;
            param_1[0xd] = uVar31;
            param_1[0xe] = uVar14;
            param_1[0xf] = uVar20;
            uVar14 = _DAT_1411d25bc;
            param_1[0xc] = uVar13;
            param_1[0xd] = uVar31;
            param_1[0xe] = uVar14;
            param_1[0xf] = uVar20;
            uVar20 = _DAT_1411d25c0;
            uVar28 = uVar13;
          }
          param_1[0xc] = uVar28;
          param_1[0xd] = uVar31;
          param_1[0xe] = uVar14;
          param_1[0xf] = uVar20;
          uVar14 = _DAT_1411d25d0;
          param_1[0x10] = param_1[0x10];
          param_1[0x11] = param_1[0x11];
          param_1[0x12] = param_1[0x12];
          param_1[0x13] = uVar14;
          uVar14 = _DAT_1411d25d0;
          param_1[4] = param_1[4];
          param_1[5] = param_1[5];
          param_1[6] = param_1[6];
          param_1[7] = uVar14;
          in_XMM0_Da = _DAT_1411d25cc;
          *param_1 = *param_1;
          param_1[1] = param_1[1];
          param_1[2] = param_1[2];
          param_1[3] = in_XMM0_Da;
        }
      }
    }
  }
  return in_XMM0_Da;
}

