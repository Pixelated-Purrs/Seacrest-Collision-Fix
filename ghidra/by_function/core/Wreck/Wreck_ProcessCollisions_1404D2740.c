#include "../../ghidra_types.h"

/*
 * exe+4D2740
 *
 * Per frame for all 8 cars: walks the car-car, traffic and wall contact tables and sets the wreck flags
 * car+3BFA (traffic/car) and car+3BFB (wall). In car-car hits the slower car wrecks.
 *
 * 3BFA car-car: 1404D2AFE, 3BFA traffic: 1404D2BCE, 3BFB wall: 1404D2C83
 */


void Wreck_ProcessCollisions(longlong *param_1,undefined1 (*param_2) [16])

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  undefined1 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 (*pauVar16) [16];
  float fVar17;
  int iVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar34;
  undefined1 auVar33 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float afStack_d8 [2];
  undefined8 uStack_d0;
  longlong lStack_c8;
  longlong lStack_c0;
  undefined1 (*pauStack_b8) [16];
  longlong lStack_b0;
  longlong lStack_a8;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  longlong lStack_78;
  longlong lStack_70;
  
  uVar22 = 0;
  uStack_d0 = _DAT_14129c4c8;
  lStack_78 = -0x4e0 - (longlong)param_1;
  lStack_c8 = 0;
  pauStack_b8 = (undefined1 (*) [16])(param_1 + 0xa6);
  lStack_c0 = 0;
  lStack_70 = -0x530 - (longlong)param_1;
  lStack_b0 = 0;
  lStack_a8 = 0x1ca0;
  uVar19 = _DAT_14129c4c8;
  do {
    lVar5 = lStack_a8;
    lVar21 = lStack_b0;
    pauVar23 = pauStack_b8;
    lVar15 = lStack_c8;
    if (-1 < *(int *)(lStack_a8 + param_1[2])) {
      lVar14 = func_0x0001401f50b0(uVar19,uVar22);
      cVar2 = *(char *)((longlong)param_1 + lVar15 + 0x5b0);
      fVar36 = *(float *)*pauVar23;
      fVar37 = *(float *)((longlong)*pauVar23 + 4);
      fVar38 = *(float *)((longlong)*pauVar23 + 8);
      fVar39 = *(float *)((longlong)*pauVar23 + 0xc);
      lVar5 = *(longlong *)
               (*(longlong *)(param_1[2] + 0x40) + 8 + (longlong)*(int *)(lVar5 + param_1[2]) * 0x10
               );
      *pauVar23 = ZEXT816(0);
      *(undefined1 *)((longlong)param_1 + lVar15 + 0x5b0) = 0;
      if (*(int *)(lVar14 + 0x19a8) != -1) {
        iVar13 = func_0x0001402b44b0(_DAT_14129c4a0);
        if ((iVar13 == 2) &&
           ((((*(char *)(lVar5 + 0x3bfa) != '\0' || (*(char *)(lVar5 + 0x3bfb) != '\0')) &&
             (*(char *)(lVar5 + 0x3bf3) == '\0')) && (*(int *)(lVar5 + 0x3be8) == 0)))) {
          bVar9 = true;
          bVar10 = true;
LAB_1404d2882:
          bVar8 = bVar10;
          if (((*(int *)(lVar5 + 0x3be8) != 0) || (*(char *)(lVar5 + 0x3bfa) != '\0')) ||
             (*(char *)(lVar5 + 0x3bfb) != '\0')) goto LAB_1404d289d;
        }
        else {
          bVar8 = false;
          bVar9 = false;
          bVar10 = false;
          if (*(char *)(lVar5 + 0x3bf3) == '\0') goto LAB_1404d2882;
LAB_1404d289d:
          if (!bVar8) goto LAB_1404d2d23;
        }
        iVar13 = func_0x0001402b44b0(_DAT_14129c4a0,*(undefined4 *)(lVar14 + 0x19a8));
        if (iVar13 != 1) {
          bVar3 = *(byte *)(param_1[1] + 0x48 + lVar15);
          if (bVar3 != 0) {
            uVar20 = (ulonglong)bVar3;
            pauVar16 = *(undefined1 (**) [16])((longlong)*pauVar23 + param_1[1] + lStack_78);
            if (bVar3 != 0) {
              do {
                lVar15 = *(longlong *)
                          ((longlong)
                           *(int *)(param_1[2] + 0x1ca0 + (longlong)*(int *)pauVar16[5] * 4) * 0x10
                           + 8 + *(longlong *)(param_1[2] + 0x40));
                if (((*(int *)(lVar15 + 0x3be8) == 0) && (*(char *)(lVar15 + 0x3bfa) == '\0')) &&
                   (*(char *)(lVar15 + 0x3bfb) == '\0')) {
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
                  auVar33 = divps(auVar29,auVar31);
                  auVar33 = divps(auVar33,_DAT_140f1e050);
                    /* car-car: classify the hit, also returns which car is faster */
                  iVar13 = Wreck_ClassifyCarCar(param_1,lVar5,pauVar16,afStack_d8);
                  if (pauVar16[5][4] != '\0') {
                    auVar33 = _DAT_140de5990;
                  }
                  cVar11 = func_0x0001402b4ea0(_DAT_14129c4a0);
                  if ((cVar11 == '\0') && (*(char *)(lVar5 + 0x3bed) == *(char *)(lVar15 + 0x3bed)))
                  {
                    fVar17 = auVar33._4_4_;
                    fVar34 = auVar33._8_4_;
                    fVar35 = auVar33._12_4_;
                    if (iVar13 != 5) {
                      if (afStack_d8[0] == 4.2039e-45) {
                        auVar33._0_4_ = auVar33._0_4_ * _DAT_140de5970;
                        auVar33._4_4_ = fVar17 * fRam0000000140de5974;
                        auVar33._8_4_ = fVar34 * fRam0000000140de5978;
                        auVar33._12_4_ = fVar35 * fRam0000000140de597c;
                        fVar17 = 5.60519e-45;
                        goto LAB_1404d29cb;
                      }
                      if (afStack_d8[0] == 1.4013e-45) {
                        afStack_d8[0] = 2.8026e-45;
                      }
                    }
                    auVar33._0_4_ = auVar33._0_4_ * _DAT_140de5970;
                    auVar33._4_4_ = fVar17 * fRam0000000140de5974;
                    auVar33._8_4_ = fVar34 * fRam0000000140de5978;
                    auVar33._12_4_ = fVar35 * fRam0000000140de597c;
                    fVar17 = afStack_d8[0];
                  }
                  else {
                    fVar17 = afStack_d8[0];
                  }
LAB_1404d29cb:
                  auVar31 = *param_2;
                  fVar36 = fVar36 + auVar31._0_4_;
                  fVar37 = fVar37 + auVar31._4_4_;
                  fVar38 = fVar38 + auVar31._8_4_;
                  fVar39 = fVar39 + auVar31._12_4_;
                  afStack_d8[0] = _DAT_1412b2940;
                  if (fVar36 <= _DAT_1412b2940) {
                    auVar7._4_4_ = fVar37;
                    auVar7._0_4_ = fVar36;
                    auVar7._8_4_ = fVar38;
                    auVar7._12_4_ = fVar39;
                    *pauStack_b8 = auVar7;
                    if ((cVar2 == '\0') &&
                       ((uVar6 = *(ulonglong *)
                                  (param_1[1] + 0x18 + (longlong)((int)uVar22 >> 6) * 8), uVar6 == 0
                        || ((uVar6 >> ((ulonglong)(byte)uVar22 & 0x3f) & 1) == 0)))) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = 1;
                    }
                    *(undefined1 *)(lStack_c8 + 0x5b0 + (longlong)param_1) = uVar12;
                  }
                  else {
                    func_0x0001404d1cb0(param_1,lVar5,pauVar16,cVar2);
                  }
                  if (iVar13 != 5) {
                    auVar33 = maxps(ZEXT816(0),auVar33);
                    auStack_98 = minps(_DAT_140de5990,auVar33);
                    Wreck_CarCarDamage(param_1,lVar5,pauVar16,iVar13,fVar17,auStack_98);
                  }
                }
                    /* if no damage wreck (3BE8 == 0), crash contact (+0x54), and (switch off and
                       same side, +3BED) or this car is slower */
                if (((*(int *)(lVar5 + 0x3be8) == 0) && (pauVar16[5][4] != '\0')) &&
                   (((cVar11 = func_0x0001402b4ea0(_DAT_14129c4a0), auVar33 = _DAT_140de5990,
                     cVar11 == '\0' && (*(char *)(lVar5 + 0x3bed) == *(char *)(lVar15 + 0x3bed))) ||
                    (afStack_d8[0] =
                          SUB164(*(undefined1 (*) [16])(lVar5 + 0x2010),0) * _DAT_1412ceca0,
                    afStack_d8[0] < *(float *)(lVar15 + 0x2010) * _DAT_1412ceca0)))) {
                    /* 3BFA = 1: wrecked (car-car) */
                  *(undefined1 *)(lVar5 + 0x3bfa) = 1;
                  auStack_98 = *pauVar16;
                  auStack_88 = auVar33;
                  func_0x0001404d1590(param_1,lVar5,2,auStack_88,auStack_98);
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
          if (!bVar9) {
            bVar3 = *(byte *)(param_1[1] + 0xd0 + lVar15);
            if (bVar3 != 0) {
              uVar20 = (ulonglong)bVar3;
              pauVar16 = *(undefined1 (**) [16])
                          ((longlong)pauVar23[0xe] + param_1[1] + lStack_70 + 8);
              if (bVar3 != 0) {
                do {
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
                  auVar29 = divps(auVar28,auVar24);
                  auVar29 = divps(auVar29,auVar31);
                  if (pauVar16[5][8] != '\0') {
                    uVar19 = 2;
                    lVar15 = *(longlong *)(*(longlong *)pauVar16[5] + 8);
                    /* 3BFA = 1: wrecked by traffic */
                    *(undefined1 *)(lVar5 + 0x3bfa) = 1;
                    *(undefined1 *)(lVar15 + 0x2292) = 1;
                    auVar29 = auVar33;
                  }
                  auVar29 = maxps(ZEXT816(0),auVar29);
                  auStack_98 = minps(auVar33,auVar29);
                  auStack_88 = *pauVar16;
                  func_0x0001404d1590(param_1,lVar5,uVar19,auStack_98,auStack_88);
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
            if ((2 < iVar13) && (iVar4 = *(int *)(lVar21 + 0x160 + lVar14), iVar4 != 0)) {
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
              auVar31 = divps(auVar30,auVar25);
              auVar31 = divps(auVar31,auVar27);
              if (iVar4 == 4) {
                iVar18 = 2;
                    /* 3BFB = 1: wall wreck */
                *(undefined1 *)(lVar5 + 0x3bfb) = 1;
                auVar31 = auVar33;
              }
              uVar20 = *(ulonglong *)(param_1[1] + 0x18 + (longlong)((int)uVar22 >> 6) * 8);
              if ((uVar20 != 0) && ((uVar20 >> ((ulonglong)(uVar22 & 0xff) & 0x3f) & 1) != 0)) {
                lVar14 = *(longlong *)(param_1[1] + 0x20);
                if (iVar18 != 2) {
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
                  auVar33 = divps(auVar32,auVar26);
                  auVar31 = divps(auVar33,_DAT_140de59e0);
                }
                auVar33 = maxps(ZEXT816(0),auVar31);
                auStack_98 = minps(_DAT_140de5990,auVar33);
                auStack_88 = *(undefined1 (*) [16])(lStack_c0 + lVar14);
                func_0x0001404d1590(param_1,lVar5,iVar18,auStack_98,auStack_88);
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
    if (7 < (int)uVar22) {
      return;
    }
  } while( true );
}

