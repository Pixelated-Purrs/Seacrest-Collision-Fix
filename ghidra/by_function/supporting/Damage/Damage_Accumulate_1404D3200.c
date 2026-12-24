#include "../../ghidra_types.h"

/*
 * exe+4D3200
 *
 * Adds damage. At 1.0 a wreckable car gets a damage wreck (pursuit health bar).
 */


void Damage_Accumulate(longlong param_1,longlong param_2,longlong param_3,undefined1 (*param_4) [16]
                      ,undefined8 param_5,uint *param_6,int param_7,uint param_8,undefined4 param_9,
                      int param_10)

{
  undefined8 *puVar1;
  uint uVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 uStack_a8;
  undefined1 uStack_9b;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  
  if (((param_7 != 4) || (*(int *)(param_3 + 0x3be8) == 0)) &&
     (lVar12 = func_0x0001401f50b0(_DAT_14129c4c8,*(undefined4 *)(param_2 + 0x2188)),
     auVar28 = _DAT_140de5990, *(char *)(lVar12 + 0x1a73) != '\0')) {
    uVar2 = *(uint *)(lVar12 + 0x1a80);
    fVar3 = (float)DAT_140de5990;
    auVar23._0_4_ = ~*param_6 & uVar2;
    auVar23._4_4_ = ~param_6[1] & uVar2;
    auVar23._8_4_ = ~param_6[2] & uVar2;
    auVar23._12_4_ = ~param_6[3] & uVar2;
    auVar14._4_4_ = DAT_140de5990._4_4_ & param_6[1];
    auVar14._0_4_ = (uint)fVar3 & *param_6;
    auVar14._8_4_ = DAT_140de5990._8_4_ & param_6[2];
    auVar14._12_4_ = DAT_140de5990._12_4_ & param_6[3];
    auVar20 = divps(*param_4,auVar23 | auVar14);
    fVar19 = auVar20._0_4_;
    if (0.0 < fVar19) {
      fVar6 = *(float *)(param_2 + 0x1f70);
      fVar24 = *(float *)(param_2 + 0x1f74);
      cVar10 = '\0';
      fVar25 = *(float *)(param_2 + 0x1f60);
      fVar26 = *(float *)(param_2 + 0x1f64);
      fVar27 = *(float *)(param_2 + 0x1f68);
      fVar7 = *(float *)(param_2 + 0x1f6c);
      auVar22._4_4_ = fVar6;
      auVar22._0_4_ = fVar6;
      auVar22._8_4_ = fVar6;
      auVar22._12_4_ = fVar6;
      if (((param_7 - 2U & 0xfffffffd) == 0) &&
         (((_DAT_1412b2df0 <= *(float *)(lVar12 + 0x410) || (*(char *)(lVar12 + 0x1a72) != '\0')) ||
          (iVar11 = func_0x0001402b44b0(_DAT_14129c4a0,*(undefined4 *)(lVar12 + 0x19a8)),
          iVar11 == 2)))) {
        cVar10 = '\x01';
      }
      if ((param_7 - 5U < 3) &&
         (((lVar13 = func_0x0001402b43c0(_DAT_14129c4a0,*(undefined4 *)(lVar12 + 0x19a8)),
           *(char *)(lVar13 + 0x993) == '\0' || (_DAT_1412b2df0 <= *(float *)(lVar12 + 0x410))) ||
          (*(char *)(lVar12 + 0x1a72) != '\0')))) {
        cVar10 = '\x01';
      }
      cVar9 = func_0x0001402b47a0(_DAT_14129c4a0);
      if ((cVar9 != '\0') && (cVar10 != '\0')) {
        cVar10 = func_0x0001402b47c0(_DAT_14129c4a0,param_2,param_3);
      }
      if ((param_3 != 0) && (*(int *)(param_2 + 0x2188) == *(int *)(param_3 + 0x2188))) {
        cVar10 = '\0';
      }
      fVar15 = _DAT_140def8e0 * fVar19;
      fVar16 = fRam0000000140def8e4 * auVar20._4_4_;
      fVar17 = fRam0000000140def8e8 * auVar20._8_4_;
      fVar18 = fRam0000000140def8ec * auVar20._12_4_;
      if ((param_8 & 0xfffffffd) == 0) {
        cVar10 = '\0';
      }
      auVar29._0_4_ = fVar25 + fVar15;
      auVar29._4_4_ = fVar26 + fVar16;
      auVar29._8_4_ = fVar27 + fVar17;
      auVar29._12_4_ = fVar7 + fVar18;
      fVar25 = fVar24;
      fVar26 = fVar24;
      fVar27 = fVar24;
      if (param_10 == 1) {
        auVar22._0_4_ = fVar6 + _DAT_140def960 * fVar15;
        auVar22._4_4_ = fVar6 + fRam0000000140def964 * fVar16;
        auVar22._8_4_ = fVar6 + fRam0000000140def968 * fVar17;
        auVar22._12_4_ = fVar6 + fRam0000000140def96c * fVar18;
      }
      else if (param_10 == 2) {
        fVar25 = fVar24 + fRam0000000140def964 * fVar16;
        fVar26 = fVar24 + fRam0000000140def968 * fVar17;
        fVar27 = fVar24 + fRam0000000140def96c * fVar18;
        fVar24 = fVar24 + _DAT_140def960 * fVar15;
      }
      if (((cVar10 != '\0') && (fVar3 <= auVar29._0_4_)) || (param_7 == 8)) {
        if (param_7 == 2) {
          uVar21 = 2;
        }
        else {
                    /* (outer if: wreckable and damage >= 1.0, or hit type 8) wreck type from hit type:
                       5 -> 3, 6 -> 4, 7 -> 5, else 1 */
          if (param_7 == 5) {
            uVar21 = 3;
          }
          else if (param_7 == 6) {
            uVar21 = 4;
          }
          else {
            uVar21 = 5;
            if (param_7 != 7) {
              uVar21 = 1;
            }
          }
        }
        func_0x0001404e2ae0(param_2,uVar21);
      }
      auVar14 = maxps(ZEXT816(0),auVar29);
      *(undefined1 *)((longlong)*(int *)(param_2 + 0x2188) + 0x660 + param_1) = 1;
      auVar29 = minps(auVar28,auVar14);
      *(float *)(param_1 + ((longlong)*(int *)(param_2 + 0x2188) + 0x4a) * 0x14) = fVar19;
      auVar14 = maxps(ZEXT816(0),auVar22);
      *(int *)(param_1 + 0x5c0 + (longlong)*(int *)(param_2 + 0x2188) * 0x14) = param_7;
      auVar23 = minps(auVar28,auVar14);
      auVar4._4_4_ = fVar25;
      auVar4._0_4_ = fVar24;
      auVar4._8_4_ = fVar26;
      auVar4._12_4_ = fVar27;
      auVar14 = maxps(ZEXT816(0),auVar4);
      auVar28 = minps(auVar28,auVar14);
      if ((param_7 == 4) || ((param_3 != 0 && (param_7 - 5U < 3)))) {
        if (*(int *)(param_2 + 0x2188) != *(int *)(param_3 + 0x2188)) {
          *(int *)(param_1 + 0x668 + (longlong)*(int *)(param_2 + 0x2188) * 4) =
               *(int *)(param_3 + 0x2188);
          lVar12 = func_0x0001405130e0(_DAT_14129c498);
          *(undefined8 *)(param_1 + 0x688 + (longlong)*(int *)(param_2 + 0x2188) * 8) =
               *(undefined8 *)(lVar12 + 8);
          *(undefined4 *)(param_1 + 0x5d0 + (longlong)*(int *)(param_2 + 0x2188) * 0x14) =
               *(undefined4 *)(param_3 + 0x2188);
          *(undefined4 *)(param_1 + 0x5c4 + (longlong)*(int *)(param_2 + 0x2188) * 0x14) = param_9;
        }
      }
      *(undefined1 (*) [16])(param_2 + 0x1f60) = auVar29;
      uVar21 = auVar23._0_4_;
      *(undefined4 *)(param_2 + 0x1f70) = uVar21;
      *(int *)(param_2 + 0x1f74) = auVar28._4_4_;
      *(undefined4 *)(param_2 + 0x1f78) = *(undefined4 *)(param_2 + 0x1f78);
      *(undefined4 *)(param_2 + 0x1f7c) = *(undefined4 *)(param_2 + 0x1f7c);
      uVar8 = uRam00000001412b2db8;
      puVar1 = (undefined8 *)(param_1 + ((longlong)*(int *)(param_2 + 0x2188) + 0x4b) * 0x10);
      *puVar1 = _DAT_1412b2db0;
      puVar1[1] = uVar8;
      puVar1 = (undefined8 *)(param_1 + ((longlong)*(int *)(param_2 + 0x2188) + 0x53) * 0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)((longlong)*(int *)(param_2 + 0x2188) + 0x5b0 + param_1) = 0;
      cVar10 = func_0x00014044fbb0(_DAT_141288a58);
      if (cVar10 != '\0') {
        uStack_a8 = 0x140f1df68;
        func_0x0001405ac7c0(&uStack_a8);
        uStack_8c = *(undefined4 *)(param_2 + 0x3be8);
        uStack_98 = auVar29._0_4_;
        if (fVar19 <= 0.0) {
          auVar5._12_4_ = 0;
          auVar5._0_12_ = auVar20._4_12_;
          auVar20 = auVar5 << 0x20;
        }
        uStack_9b = 0xff;
        iStack_80 = param_7;
        uStack_7c = param_9;
        if (_DAT_140df6534 <= auVar20._0_4_) {
          auVar20._0_4_ = _DAT_140df6534;
        }
        uStack_84 = auVar20._0_4_;
        uStack_94 = uVar21;
        uStack_90 = auVar28._0_4_;
        if (param_3 == 0) {
          uStack_88 = 0xffffffff;
        }
        else {
          lVar12 = func_0x0001401f50b0(_DAT_14129c4c8,*(undefined4 *)(param_3 + 0x2188));
          lVar12 = func_0x0001402b43c0(_DAT_14129c4a0,*(undefined4 *)(lVar12 + 0x19a8));
          uStack_88 = *(undefined4 *)(lVar12 + 0x920);
        }
        func_0x0001404d81d0(_DAT_141288a60,&uStack_a8);
      }
    }
  }
  return;
}

