#include "../../ghidra_types.h"

/*
 * exe+4D04B0
 *
 * Per-frame damage and wreck entry. Calls Wreck_ProcessCollisions.
 */


void Damage_Update(longlong param_1,float *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint *puVar13;
  int *piVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  
  lVar11 = func_0x0001402b4e80();
  if ((*(int *)(lVar11 + 0x86d8) != 3) || (*(int *)(lVar11 + 0xb00) == 0)) {
    auVar18._4_4_ = *(float *)(param_1 + 0x4b4) - param_2[1];
    auVar18._0_4_ = *(float *)(param_1 + 0x4b0) - *param_2;
    auVar18._8_4_ = *(float *)(param_1 + 0x4b8) - param_2[2];
    auVar18._12_4_ = *(float *)(param_1 + 0x4bc) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar18);
    *(undefined1 (*) [16])(param_1 + 0x4b0) = auVar18;
    auVar3._4_4_ = *(float *)(param_1 + 0x4c4) - param_2[1];
    auVar3._0_4_ = *(float *)(param_1 + 0x4c0) - *param_2;
    auVar3._8_4_ = *(float *)(param_1 + 0x4c8) - param_2[2];
    auVar3._12_4_ = *(float *)(param_1 + 0x4cc) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar3);
    *(undefined1 (*) [16])(param_1 + 0x4c0) = auVar18;
    auVar4._4_4_ = *(float *)(param_1 + 0x4d4) - param_2[1];
    auVar4._0_4_ = *(float *)(param_1 + 0x4d0) - *param_2;
    auVar4._8_4_ = *(float *)(param_1 + 0x4d8) - param_2[2];
    auVar4._12_4_ = *(float *)(param_1 + 0x4dc) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar4);
    *(undefined1 (*) [16])(param_1 + 0x4d0) = auVar18;
    auVar5._4_4_ = *(float *)(param_1 + 0x4e4) - param_2[1];
    auVar5._0_4_ = *(float *)(param_1 + 0x4e0) - *param_2;
    auVar5._8_4_ = *(float *)(param_1 + 0x4e8) - param_2[2];
    auVar5._12_4_ = *(float *)(param_1 + 0x4ec) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar5);
    *(undefined1 (*) [16])(param_1 + 0x4e0) = auVar18;
    auVar6._4_4_ = *(float *)(param_1 + 0x4f4) - param_2[1];
    auVar6._0_4_ = *(float *)(param_1 + 0x4f0) - *param_2;
    auVar6._8_4_ = *(float *)(param_1 + 0x4f8) - param_2[2];
    auVar6._12_4_ = *(float *)(param_1 + 0x4fc) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar6);
    *(undefined1 (*) [16])(param_1 + 0x4f0) = auVar18;
    auVar7._4_4_ = *(float *)(param_1 + 0x504) - param_2[1];
    auVar7._0_4_ = *(float *)(param_1 + 0x500) - *param_2;
    auVar7._8_4_ = *(float *)(param_1 + 0x508) - param_2[2];
    auVar7._12_4_ = *(float *)(param_1 + 0x50c) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar7);
    *(undefined1 (*) [16])(param_1 + 0x500) = auVar18;
    auVar8._4_4_ = *(float *)(param_1 + 0x514) - param_2[1];
    auVar8._0_4_ = *(float *)(param_1 + 0x510) - *param_2;
    auVar8._8_4_ = *(float *)(param_1 + 0x518) - param_2[2];
    auVar8._12_4_ = *(float *)(param_1 + 0x51c) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar8);
    *(undefined1 (*) [16])(param_1 + 0x510) = auVar18;
    auVar9._4_4_ = *(float *)(param_1 + 0x524) - param_2[1];
    auVar9._0_4_ = *(float *)(param_1 + 0x520) - *param_2;
    auVar9._8_4_ = *(float *)(param_1 + 0x528) - param_2[2];
    auVar9._12_4_ = *(float *)(param_1 + 0x52c) - param_2[3];
    auVar18 = maxps(ZEXT816(0),auVar9);
    *(undefined1 (*) [16])(param_1 + 0x520) = auVar18;
    Wreck_ProcessCollisions(param_1,param_2);
  }
  iVar16 = 0;
  piVar14 = (int *)(param_1 + 0x5d0);
  lVar11 = 0;
  while ((*(char *)(param_1 + 0x660 + lVar11) == '\0' || (*(int *)(param_1 + 0x6c8) != *piVar14))) {
    iVar16 = iVar16 + 1;
    lVar11 = lVar11 + 1;
    piVar14 = piVar14 + 5;
    if (7 < lVar11) {
LAB_1404d05fd:
      iVar16 = 0;
      lVar11 = 0x1ca0;
      do {
        if (-1 < *(int *)(*(longlong *)(param_1 + 0x10) + lVar11)) {
          iVar10 = func_0x0001404c4360(*(undefined8 *)(param_1 + 0x18),iVar16);
          lVar15 = (longlong)iVar10;
          if ((0 < iVar10) &&
             (lVar12 = func_0x0001404c4330(*(undefined8 *)(param_1 + 0x18),iVar16), 0 < lVar15)) {
            do {
              lVar1 = *(longlong *)((longlong)*(int *)(lVar12 + 100) * 8 + 0x141288a80);
              if (*(int *)(lVar1 + 0xc) == 4) {
                lVar2 = *(longlong *)(param_1 + 0x10);
                lVar17 = 0;
                puVar13 = (uint *)(lVar2 + 0x1cc0);
                do {
                  if (*puVar13 == (uint)*(ushort *)(lVar1 + 8)) break;
                  lVar17 = lVar17 + 1;
                  puVar13 = puVar13 + 1;
                } while (lVar17 < 0x2e);
                func_0x0001404d3b90(param_1,lVar12,
                                    *(undefined8 *)
                                     (*(longlong *)(lVar2 + 0x40) + 8 +
                                     (longlong)*(int *)(lVar2 + lVar11) * 0x10),
                                    *(undefined8 *)(*(longlong *)(lVar2 + 0x40) + 8 + lVar17 * 0x10)
                                    ,param_2);
              }
              lVar12 = lVar12 + 0x70;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
          }
        }
        iVar16 = iVar16 + 1;
        lVar11 = lVar11 + 4;
        if (7 < iVar16) {
          return;
        }
      } while( true );
    }
  }
  *(int *)(param_1 + 0x6d0) = iVar16;
  goto LAB_1404d05fd;
}

