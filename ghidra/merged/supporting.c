/* supporting.c: supporting functions in the call chain
 *
 * Ghidra 12.2, NFS11.exe, image base 0x140000000.
 * Function names and comments were added during analysis; the game itself has no symbols.
 *
 * Contents:
 *    1. Damage_Update              1404D04B0
 *    2. Physics_WorldStep          1404B21C0
 *    3. WallContact_Begin          1404B5E90
 *    4. WallContact_Init           140469110
 *    5. Contacts_GatherVehicle     1404C3240
 *    6. Contacts_AddTraffic        14308F530
 *    7. Collision_BodyClass        1404B63D0
 *    8. Collision_PairParams       1404B6470
 *    9. CrashParams_CarVsTraffic3  1404B70A0
 *   10. CrashContact_Mark          140467840
 *   11. Wreck_OnBegin              14295B4B0
 *   12. Car_ResetWreckState        1430AFA80
 *   13. Wreck_ClassifyCarCar       1404D2060
 *   14. Wreck_CarCarDamage         1404D18C0
 *   15. Wreck_ApplyHit             1430A03A0
 *   16. Damage_Accumulate          1404D3200
 *   17. Wreck_SetType              1430B8F10
 *   18. Car_IsRole                 1404E29C0
 *   19. Reset_InitTimers           1401E6670
 *   20. RoadNet_FindEdge           14031BEE0
 *   21. CrashParams_CarVsWreck     143079860
 */

#include "ghidra_types.h"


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


/*
 * exe+4B21C0
 *
 * Physics step. Only relevant part: wall records are cleared and refilled after solving.
 */


void Physics_WorldStep(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  longlong *plVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined4 *puVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  undefined8 in_stack_fffffffffffffcc8;
  undefined4 uVar20;
  longlong lStack_298;
  longlong lStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_38;
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
  plVar1 = (longlong *)(param_1 + 0x598);
  func_0x00014049f820(plVar1);
  pcVar5 = *(char **)(param_1 + 0x2b0);
  iVar19 = 0;
  lVar15 = *(longlong *)(param_1 + 0x2a8);
  iVar16 = *(int *)(param_1 + 700);
  *(longlong *)(param_1 + 0x2d0) = lVar15;
  *(char **)(param_1 + 0x2c8) = pcVar5;
  *(int *)(param_1 + 0x2d8) = iVar16;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  *(longlong *)(param_1 + 0x2e0) = lVar15;
  if ((*pcVar5 == '\0') && (*(undefined4 *)(param_1 + 0x2dc) = 1, 1 < iVar16)) {
    iVar10 = 1;
    do {
      if (pcVar5[iVar10] != '\0') {
        *(longlong *)(param_1 + 0x2e0) = (longlong)iVar10 * 0x100 + lVar15;
        break;
      }
      iVar10 = iVar10 + 1;
      *(int *)(param_1 + 0x2dc) = iVar10;
    } while (iVar10 < iVar16);
  }
  iVar16 = *(int *)(param_1 + 700);
  *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_1 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(param_1 + 0x2b0);
  *(int *)(param_1 + 0x2f8) = iVar16;
  *(int *)(param_1 + 0x2fc) = iVar16;
  iVar10 = *(int *)(param_1 + 0x2d8);
  iVar14 = *(int *)(param_1 + 0x2dc);
  lVar15 = *(longlong *)(param_1 + 0x2c8);
  if (iVar14 != iVar16) {
    do {
      *(undefined1 *)(*plVar1 + 9 + (longlong)iVar14 * 10) = 1;
      do {
        iVar14 = iVar14 + 1;
        if (iVar10 <= iVar14) break;
      } while (*(char *)(iVar14 + lVar15) == '\0');
    } while (iVar14 != *(int *)(param_1 + 0x2fc));
  }
  pcVar5 = *(char **)(param_1 + 0x350);
  iVar16 = *(int *)(param_1 + 0x364);
  *(char **)(param_1 + 0x370) = pcVar5;
  *(int *)(param_1 + 0x378) = iVar16;
  *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(param_1 + 0x348);
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(pcVar5 + 8);
  if ((*pcVar5 == '\0') && (*(undefined4 *)(param_1 + 0x388) = 1, 1 < iVar16)) {
    iVar10 = 1;
    do {
      if (pcVar5[(longlong)iVar10 * 0x10] != '\0') {
        *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(pcVar5 + (longlong)iVar10 * 0x10 + 8);
        break;
      }
      iVar10 = iVar10 + 1;
      *(int *)(param_1 + 0x388) = iVar10;
    } while (iVar10 < iVar16);
  }
  iVar16 = *(int *)(param_1 + 0x364);
  *(undefined8 *)(param_1 + 0x3a0) = *(undefined8 *)(param_1 + 0x350);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x348);
  *(int *)(param_1 + 0x3a8) = iVar16;
  *(int *)(param_1 + 0x3b8) = iVar16;
  lVar15 = *(longlong *)(param_1 + 0x370);
  if (*(int *)(param_1 + 0x388) != iVar16) {
    lStack_290._0_4_ = (int)*(undefined8 *)(param_1 + 0x378);
    iVar16 = *(int *)(param_1 + 0x388);
    do {
      iVar18 = iVar16 + 1;
      lVar17 = *(longlong *)(lVar15 + 8 + (longlong)iVar16 * 0x10);
      cVar9 = *(char *)(lVar15 + 1 + (longlong)iVar16 * 0x10);
      iVar10 = *(int *)(lVar17 + 8);
      iVar14 = *(int *)(lVar17 + 4);
      *(short *)(*(longlong *)(param_1 + 0x5b8) + 4 + (longlong)*(int *)(param_1 + 0x5fc) * 8) =
           (short)iVar14;
      *(short *)(*(longlong *)(param_1 + 0x5b8) + 6 + (longlong)*(int *)(param_1 + 0x5fc) * 8) =
           (short)iVar10;
      *(char *)(*(longlong *)(param_1 + 0x5b8) + 1 + (longlong)*(int *)(param_1 + 0x5fc) * 8) =
           cVar9 + '\x01';
      uStack_280._0_2_ = (undefined2)iVar16;
      *(undefined2 *)(*(longlong *)(param_1 + 0x5b8) + 2 + (longlong)*(int *)(param_1 + 0x5fc) * 8)
           = (undefined2)uStack_280;
      psVar2 = (short *)(*plVar1 + 4 + (longlong)iVar14 * 10);
      *psVar2 = *psVar2 + 1;
      psVar2 = (short *)(*plVar1 + 4 + (longlong)iVar10 * 10);
      *psVar2 = *psVar2 + 1;
      *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
      if (iVar18 < (int)lStack_290) {
        do {
          if (*(char *)(lVar15 + (longlong)iVar18 * 0x10) != '\0') break;
          iVar18 = iVar18 + 1;
        } while (iVar18 < (int)lStack_290);
      }
      iVar16 = iVar18;
    } while (iVar18 != *(int *)(param_1 + 0x3b8));
  }
  pcVar5 = *(char **)(param_1 + 0x410);
  iVar16 = *(int *)(param_1 + 0x424);
  *(char **)(param_1 + 0x430) = pcVar5;
  *(int *)(param_1 + 0x438) = iVar16;
  *(undefined8 *)(param_1 + 0x440) = *(undefined8 *)(param_1 + 0x408);
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x450) = *(undefined8 *)(pcVar5 + 8);
  if ((*pcVar5 == '\0') && (*(undefined4 *)(param_1 + 0x448) = 1, 1 < iVar16)) {
    iVar10 = 1;
    do {
      if (pcVar5[(longlong)iVar10 * 0x10] != '\0') {
        *(undefined8 *)(param_1 + 0x450) = *(undefined8 *)(pcVar5 + (longlong)iVar10 * 0x10 + 8);
        break;
      }
      iVar10 = iVar10 + 1;
      *(int *)(param_1 + 0x448) = iVar10;
    } while (iVar10 < iVar16);
  }
  iVar16 = *(int *)(param_1 + 0x424);
  *(undefined8 *)(param_1 + 0x460) = *(undefined8 *)(param_1 + 0x410);
  *(undefined8 *)(param_1 + 0x470) = *(undefined8 *)(param_1 + 0x408);
  *(int *)(param_1 + 0x468) = iVar16;
  *(int *)(param_1 + 0x478) = iVar16;
  uStack_288 = *(undefined8 *)(param_1 + 0x440);
  uStack_280 = *(undefined8 *)(param_1 + 0x448);
  iVar10 = (int)uStack_280;
  lStack_298 = *(longlong *)(param_1 + 0x430);
  lStack_290 = *(longlong *)(param_1 + 0x438);
  uStack_278 = *(undefined8 *)(param_1 + 0x450);
  uStack_270 = *(undefined8 *)(param_1 + 0x458);
  if (iVar10 != iVar16) {
    do {
      lVar15 = *(longlong *)(lStack_298 + 8 + (longlong)iVar10 * 0x10);
      cVar9 = *(char *)(lStack_298 + 1 + (longlong)iVar10 * 0x10);
      iVar16 = *(int *)(lVar15 + 8);
      iVar14 = *(int *)(lVar15 + 4);
      *(short *)(*(longlong *)(param_1 + 0x5b8) + 4 + (longlong)*(int *)(param_1 + 0x5fc) * 8) =
           (short)iVar14;
      *(short *)(*(longlong *)(param_1 + 0x5b8) + 6 + (longlong)*(int *)(param_1 + 0x5fc) * 8) =
           (short)iVar16;
      *(char *)(*(longlong *)(param_1 + 0x5b8) + 1 + (longlong)*(int *)(param_1 + 0x5fc) * 8) =
           cVar9 + '\x11';
      *(undefined2 *)(*(longlong *)(param_1 + 0x5b8) + 2 + (longlong)*(int *)(param_1 + 0x5fc) * 8)
           = (undefined2)uStack_280;
      psVar2 = (short *)(*plVar1 + 4 + (longlong)iVar14 * 10);
      *psVar2 = *psVar2 + 1;
      psVar2 = (short *)(*plVar1 + 4 + (longlong)iVar16 * 10);
      *psVar2 = *psVar2 + 1;
      *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
      do {
        iVar10 = iVar10 + 1;
        if ((int)lStack_290 <= iVar10) break;
      } while (*(char *)(lStack_298 + (longlong)iVar10 * 0x10) == '\0');
      uStack_280 = CONCAT44(uStack_280._4_4_,iVar10);
    } while (iVar10 != *(int *)(param_1 + 0x478));
  }
  FUN_1404b5230(param_1,param_2,param_3,param_4);
  FUN_1404b46b0(param_1,param_3,param_4);
  func_0x00014049f8e0(plVar1);
  func_0x0001404acf00(*(undefined8 *)(*(longlong *)(param_1 + 0x670) + 0x42800),
                      *(undefined4 *)(param_1 + 0x67c));
  *(undefined4 *)(param_1 + 0x67c) = 0xffffffff;
  func_0x000140587350(param_1 + 0x780);
  func_0x000140587350(param_1 + 0x680);
  func_0x000140587350(param_1 + 0x700);
  *(int *)(param_1 + 0x61c) = *(int *)(param_1 + 0x61c) + *(int *)(param_1 + 0x7b4) * 2;
  *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + *(int *)(param_1 + 0x6b4);
  *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + *(int *)(param_1 + 0x734);
  FUN_1404b4c20(param_1,param_3,param_4);
  iVar16 = 0;
  if (0 < *(int *)(param_1 + 0x618)) {
    do {
      lVar15 = (longlong)*(int *)((longlong)iVar16 * 0x200 + 0xc0 + *(longlong *)(param_1 + 0xa8));
      *(short *)(*plVar1 + 6 + lVar15 * 10) = (short)iVar16;
      iVar16 = iVar16 + 1;
      *(undefined1 *)(*plVar1 + 8 + lVar15 * 10) = 2;
      psVar2 = (short *)((longlong)*(short *)(*plVar1 + lVar15 * 10) * 0x100 + 0x2c +
                        *(longlong *)(param_1 + 0x5c8));
      *psVar2 = *psVar2 + 1;
    } while (iVar16 < *(int *)(param_1 + 0x618));
  }
  iVar16 = 0;
  if (0 < *(int *)(param_1 + 0x60c)) {
    do {
      lVar15 = (longlong)*(int *)((longlong)iVar16 * 0x100 + 0xc0 + *(longlong *)(param_1 + 0x88));
      *(short *)(*plVar1 + 6 + lVar15 * 10) = (short)iVar16;
      iVar16 = iVar16 + 1;
      *(undefined1 *)(*plVar1 + 8 + lVar15 * 10) = 0;
      psVar2 = (short *)((longlong)*(short *)(*plVar1 + lVar15 * 10) * 0x100 + 0x28 +
                        *(longlong *)(param_1 + 0x5c8));
      *psVar2 = *psVar2 + 1;
    } while (iVar16 < *(int *)(param_1 + 0x60c));
  }
  iVar16 = 0;
  if (0 < *(int *)(param_1 + 0x614)) {
    do {
      lVar15 = (longlong)*(int *)((longlong)iVar16 * 0x680 + 0xc0 + *(longlong *)(param_1 + 0x98));
      *(short *)(*plVar1 + 6 + lVar15 * 10) = (short)iVar16;
      iVar16 = iVar16 + 1;
      *(undefined1 *)(*plVar1 + 8 + lVar15 * 10) = 1;
      psVar2 = (short *)((longlong)*(short *)(*plVar1 + lVar15 * 10) * 0x100 + 0x2a +
                        *(longlong *)(param_1 + 0x5c8));
      *psVar2 = *psVar2 + 1;
    } while (iVar16 < *(int *)(param_1 + 0x614));
  }
  func_0x00014049fa50(plVar1);
  if (*(int *)(param_1 + 0x600) != 0) {
    uStack_268 = *(undefined8 *)(param_1 + 0x2a8);
    uStack_218 = *(undefined8 *)(param_1 + 0x310);
    uStack_210 = *(undefined8 *)(param_1 + 0x318);
    uStack_260 = *(undefined4 *)(param_1 + 700);
    uStack_208 = *(undefined8 *)(param_1 + 800);
    uStack_200 = *(undefined8 *)(param_1 + 0x328);
    uStack_258 = *(undefined8 *)(param_1 + 0x88);
    uStack_250 = *(undefined4 *)(param_1 + 0x60c);
    uStack_248 = *(undefined8 *)(param_1 + 0xa8);
    uStack_240 = *(undefined4 *)(param_1 + 0x618);
    uStack_238 = *(undefined8 *)(param_1 + 0x98);
    uStack_230 = *(undefined4 *)(param_1 + 0x614);
    uStack_228 = *(undefined8 *)(param_1 + 0x240);
    uStack_220 = *(undefined4 *)(param_1 + 0x620);
    uStack_1b8 = *(undefined8 *)(param_1 + 0x370);
    uStack_1b0 = *(undefined4 *)(param_1 + 0x378);
    uStack_1a8 = *(undefined8 *)(param_1 + 0x380);
    uStack_1a0 = *(undefined4 *)(param_1 + 0x388);
    uStack_188 = *(undefined8 *)(param_1 + 0x3a0);
    uStack_180 = *(undefined4 *)(param_1 + 0x3a8);
    uStack_178 = *(undefined8 *)(param_1 + 0x3b0);
    uStack_170 = *(undefined4 *)(param_1 + 0x3b8);
    uStack_f8 = *(undefined8 *)(param_1 + 0x430);
    uStack_f0 = *(undefined4 *)(param_1 + 0x438);
    uStack_e8 = *(undefined8 *)(param_1 + 0x440);
    uStack_e0 = *(undefined4 *)(param_1 + 0x448);
    uStack_c8 = *(undefined8 *)(param_1 + 0x460);
    uStack_1f8 = *(undefined8 *)(param_1 + 0x330);
    uStack_1f0 = *(undefined8 *)(param_1 + 0x338);
    uStack_c0 = *(undefined4 *)(param_1 + 0x468);
    uStack_1e8 = *(undefined8 *)(param_1 + 0x340);
    uStack_1e0 = *(undefined8 *)(param_1 + 0x348);
    uStack_b8 = *(undefined8 *)(param_1 + 0x470);
    uStack_1d8 = *(undefined8 *)(param_1 + 0x350);
    uStack_1d0 = *(undefined8 *)(param_1 + 0x358);
    uStack_b0 = *(undefined4 *)(param_1 + 0x478);
    uStack_1c8 = *(undefined8 *)(param_1 + 0x360);
    uStack_1c0 = *(undefined8 *)(param_1 + 0x368);
    uStack_98 = *(undefined4 *)(param_1 + 0x624);
    uStack_158 = *(undefined8 *)(param_1 + 0x3d0);
    uStack_150 = *(undefined8 *)(param_1 + 0x3d8);
    uStack_94 = *(undefined4 *)(param_1 + 0x628);
    uStack_148 = *(undefined8 *)(param_1 + 0x3e0);
    uStack_140 = *(undefined8 *)(param_1 + 1000);
    uStack_138 = *(undefined8 *)(param_1 + 0x3f0);
    uStack_130 = *(undefined8 *)(param_1 + 0x3f8);
    uStack_80 = 1;
    uStack_128 = *(undefined8 *)(param_1 + 0x400);
    uStack_120 = *(undefined8 *)(param_1 + 0x408);
    uStack_118 = *(undefined8 *)(param_1 + 0x410);
    uStack_110 = *(undefined8 *)(param_1 + 0x418);
    uStack_108 = *(undefined8 *)(param_1 + 0x420);
    uStack_100 = *(undefined8 *)(param_1 + 0x428);
    uStack_90 = *param_3;
    uStack_88 = *(undefined4 *)(param_1 + 0x630);
    uStack_78 = *(undefined8 *)(param_1 + 0x5e8);
    uStack_8c = *(undefined4 *)(param_1 + 0x62c);
    uStack_84 = *(undefined4 *)(param_1 + 0x634);
    func_0x0001404acbf0(*(undefined8 *)(*(longlong *)(param_1 + 0x670) + 0x42800),&uStack_268,0x200,
                        1);
    func_0x0001404acb90(*(undefined8 *)(*(longlong *)(param_1 + 0x670) + 0x42800),
                        *(undefined8 *)(param_1 + 0x5c8),*(undefined4 *)(param_1 + 0x600),0x100);
    uVar11 = FUN_1404acca0(*(undefined8 *)(*(longlong *)(param_1 + 0x670) + 0x42800),4);
    *(undefined4 *)(param_1 + 0x678) = uVar11;
    func_0x0001404acc90(*(undefined8 *)(*(longlong *)(param_1 + 0x670) + 0x42800));
  }
  uStack_268 = 0;
  uStack_260 = 0;
  uStack_258 = 0;
  uStack_250 = 0;
  uStack_248 = 0;
  uStack_240 = 0;
  uStack_238 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  func_0x000140589710(&uStack_218);
  uStack_1e0 = 0;
  uStack_1d8 = 0;
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  func_0x000140589710(&uStack_158);
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_98 = 1;
  uStack_94 = 1;
  uStack_90 = CONCAT31(uStack_90._1_3_,1);
  uStack_38 = 0;
  FUN_1404aec40(&uStack_268,*(undefined8 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 700),
                *(undefined8 *)(param_1 + 0x88),CONCAT44(uVar20,*(undefined4 *)(param_1 + 0x90)),
                *(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),
                *(undefined8 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0xa0),
                *(undefined8 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x248),
                (undefined8 *)(param_1 + 0x310),(undefined8 *)(param_1 + 0x3d0),
                *(undefined4 *)(param_1 + 0x624),*(undefined4 *)(param_1 + 0x628),1,*param_3,
                *(undefined4 *)(param_1 + 0x62c),*(undefined4 *)(param_1 + 0x630),
                *(undefined4 *)(param_1 + 0x634),*(undefined8 *)(param_1 + 0x5e8),0,0);
  iVar16 = *(int *)(param_1 + 0x600);
  iVar10 = 0;
  if (0 < iVar16) {
    lVar15 = 0;
    do {
      lVar17 = *(longlong *)(param_1 + 0x5c8) + lVar15;
      if (0xf < *(int *)(lVar17 + 8)) {
        FUN_1404b5b30(param_1,&uStack_268,lVar17,param_3,param_4);
      }
      iVar16 = *(int *)(param_1 + 0x600);
      iVar10 = iVar10 + 1;
      lVar15 = lVar15 + 0x100;
    } while (iVar10 < iVar16);
  }
  if (iVar16 != 0) {
    func_0x0001404acf00(*(undefined8 *)(*(longlong *)(param_1 + 0x670) + 0x42800),
                        *(undefined4 *)(param_1 + 0x678));
    *(undefined4 *)(param_1 + 0x678) = 0xffffffff;
  }
  lVar15 = param_1 + 0xc0;
  lVar17 = 8;
  do {
    func_0x000140467d20(lVar15);
    lVar15 = lVar15 + 0x30;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  iVar16 = 0;
  if (0 < *(int *)(param_1 + 0x618)) {
    lVar15 = 0;
    do {
      lVar17 = *(longlong *)(param_1 + 0xa8);
      if (*(int *)(lVar15 + 0x120 + lVar17) != 0) {
        puVar3 = (undefined4 *)(lVar15 + 0x100 + lVar17);
        uVar20 = puVar3[1];
        uVar11 = puVar3[2];
        uVar7 = puVar3[3];
        puVar13 = (undefined4 *)
                  (((longlong)
                    *(int *)(*(longlong *)
                              (*(longlong *)(param_1 + 0x670) + 0x41800 +
                              (longlong)
                              *(int *)(*(longlong *)(param_1 + 0x670) + 0x41970 +
                                      (longlong)
                                      *(int *)((longlong)
                                               (*(int *)(lVar15 + 0xc0 + lVar17) *
                                               *(int *)(param_1 + 0x2b8)) + 0xf0 +
                                              *(longlong *)(param_1 + 0x2a8)) * 4) * 8) + 0x2188) +
                   4) * 0x30 + param_1);
        *puVar13 = *puVar3;
        puVar13[1] = uVar20;
        puVar13[2] = uVar11;
        puVar13[3] = uVar7;
        *(undefined1 (*) [16])(puVar13 + 4) = *(undefined1 (*) [16])(lVar15 + 0x110 + lVar17);
                    /* contact type copied back to the wall record (+0x20) */
        puVar13[8] = *(undefined4 *)(lVar15 + 0x120 + lVar17);
        puVar13[9] = *(undefined4 *)(lVar15 + 0x124 + lVar17);
        puVar13[10] = *(undefined4 *)(lVar15 + 0x128 + lVar17);
        *(undefined1 *)(puVar13 + 0xb) = *(undefined1 *)(lVar15 + 300 + lVar17);
      }
      iVar16 = iVar16 + 1;
      lVar15 = lVar15 + 0x200;
    } while (iVar16 < *(int *)(param_1 + 0x618));
  }
  if (0 < *(int *)(param_1 + 0x614)) {
    lVar15 = 0;
    do {
      lVar17 = *(longlong *)(param_1 + 0x98);
      if (*(char *)(lVar15 + 0x610 + lVar17) != '\0') {
        puVar6 = *(undefined8 **)
                  (*(longlong *)(param_1 + 0x670) + 0x41800 +
                  (longlong)
                  *(int *)(*(longlong *)(param_1 + 0x670) + 0x41970 +
                          (longlong)
                          *(int *)((longlong)
                                   ((int)*(short *)(lVar15 + 0x5e4 + lVar17) *
                                   *(int *)(param_1 + 0x2b8)) + 0xf0 +
                                  *(longlong *)(param_1 + 0x2a8)) * 4) * 8);
        cVar9 = (**(code **)*puVar6)(puVar6,&DAT_1411d2ab0);
        if (cVar9 != '\0') {
          plVar1 = (longlong *)(lVar15 + 0x140 + lVar17);
          lStack_298 = *plVar1;
          lStack_290 = plVar1[1];
          func_0x0001404e9260(puVar6,*(undefined4 *)(lVar15 + 0x5e0 + lVar17),&lStack_298);
        }
        cVar9 = (**(code **)*puVar6)(puVar6,&DAT_1411d2ac8);
        if (cVar9 != '\0') {
          lVar12 = (longlong)*(int *)(lVar15 + 0x5d0 + lVar17);
          puVar4 = (undefined8 *)(lVar15 + 0x4f0 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x662] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x662)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x500 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x664] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x664)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x510 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x666] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x666)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x520 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x668] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x668)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x530 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x66a] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x66a)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x540 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x66c] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x66c)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x550 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x66e] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x66e)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x560 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x670] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x670)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x570 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x672] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x672)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x580 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x674] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x674)[1] = uVar8;
          puVar4 = (undefined8 *)(lVar15 + 0x590 + lVar17);
          uVar8 = puVar4[1];
          puVar6[lVar12 * 0x1e + 0x676] = *puVar4;
          (puVar6 + lVar12 * 0x1e + 0x676)[1] = uVar8;
          puVar3 = (undefined4 *)(lVar15 + 0x5a0 + lVar17);
          uVar20 = puVar3[1];
          uVar11 = puVar3[2];
          uVar7 = puVar3[3];
          puVar4 = puVar6 + lVar12 * 0x1e + 0x678;
          *(undefined4 *)puVar4 = *puVar3;
          *(undefined4 *)((longlong)puVar4 + 4) = uVar20;
          *(undefined4 *)(puVar4 + 1) = uVar11;
          *(undefined4 *)((longlong)puVar4 + 0xc) = uVar7;
          *(undefined1 (*) [16])(puVar6 + lVar12 * 0x1e + 0x67a) =
               *(undefined1 (*) [16])(lVar15 + 0x5b0 + lVar17);
          *(undefined4 *)(puVar6 + lVar12 * 0x1e + 0x67c) = *(undefined4 *)(lVar15 + 0x5c0 + lVar17)
          ;
          *(undefined1 *)(lVar12 * 0xf0 + 0x33e4 + (longlong)puVar6) =
               *(undefined1 *)(lVar15 + 0x5c4 + lVar17);
          *(undefined4 *)(puVar6 + lVar12 * 0x1e + 0x67e) = *(undefined4 *)(lVar15 + 0x5d0 + lVar17)
          ;
          *(undefined1 *)(lVar12 * 0xf0 + 0x33f4 + (longlong)puVar6) =
               *(undefined1 *)(lVar15 + 0x5d4 + lVar17);
        }
      }
      iVar19 = iVar19 + 1;
      lVar15 = lVar15 + 0x680;
    } while (iVar19 < *(int *)(param_1 + 0x614));
  }
  return;
}


/*
 * exe+4B5E90
 *
 * Creates a car-wall contact entry from the wall record.
 */


longlong WallContact_Begin(longlong param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  char cVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  uStack_38 = *param_3;
  uStack_34 = param_3[1];
  uStack_30 = param_3[2];
  uStack_2c = param_3[3];
  lVar9 = (longlong)param_2;
  puVar8 = *(undefined8 **)
            (*(longlong *)(param_1 + 0x670) + 0x41800 +
            (longlong)
            *(int *)(*(longlong *)(param_1 + 0x670) + 0x41970 +
                    (longlong)
                    *(int *)((longlong)(*(int *)(param_1 + 0x2b8) * param_2) + 0xf0 +
                            *(longlong *)(param_1 + 0x2a8)) * 4) * 8);
  cVar7 = (**(code **)*puVar8)(puVar8,&DAT_1411d2ac8);
  if (cVar7 != '\0') {
    iVar1 = *(int *)(param_1 + 0x618);
    lVar10 = (longlong)iVar1 * 0x200 + *(longlong *)(param_1 + 0xa8);
    *(int *)(param_1 + 0x618) = iVar1 + 1;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = SUB1612(*(undefined1 (*) [16])(lVar10 + 0xa0),0);
    *(undefined1 (*) [16])(lVar10 + 0xa0) = auVar2;
    auVar3._12_4_ = 0;
    auVar3._0_12_ = SUB1612(*(undefined1 (*) [16])(lVar10 + 0x90),0);
    *(undefined1 (*) [16])(lVar10 + 0x90) = auVar3;
    *(undefined1 *)(lVar10 + 0xc4) = 0xff;
    WallContact_Init(lVar10,(longlong)*(int *)(param_1 + 0x61c) * 0x40 +
                            *(longlong *)(param_1 + 0x68),param_2,param_1,
                     CONCAT44(uVar11,*(undefined4 *)(puVar8 + 0x778)),*(int *)(puVar8 + 0x77d) != 0)
    ;
    puVar8 = (undefined8 *)(((longlong)*(int *)(puVar8 + 0x431) + 4) * 0x30 + param_1);
    uVar6 = puVar8[1];
    *(undefined8 *)(lVar10 + 0x100) = *puVar8;
    *(undefined8 *)(lVar10 + 0x108) = uVar6;
    uVar6 = puVar8[3];
    *(undefined8 *)(lVar10 + 0x110) = puVar8[2];
    *(undefined8 *)(lVar10 + 0x118) = uVar6;
    *(undefined4 *)(lVar10 + 0x120) = *(undefined4 *)(puVar8 + 4);
    *(undefined4 *)(lVar10 + 0x124) = *(undefined4 *)((longlong)puVar8 + 0x24);
    *(undefined4 *)(lVar10 + 0x128) = *(undefined4 *)(puVar8 + 5);
    *(undefined1 *)(lVar10 + 300) = *(undefined1 *)((longlong)puVar8 + 0x2c);
    *(short *)(*(longlong *)(param_1 + 0x598) + 6 + lVar9 * 10) = (short)iVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x598) + 8 + lVar9 * 10) = 2;
    return lVar10;
  }
  iVar1 = *(int *)(param_1 + 0x60c);
  uStack_18 = *(undefined4 *)(param_1 + 0x658);
  uStack_28 = *(undefined4 *)(param_1 + 0x65c);
  *(int *)(param_1 + 0x60c) = iVar1 + 1;
  lVar10 = (longlong)iVar1 * 0x100 + *(longlong *)(param_1 + 0x88);
  uStack_24 = uStack_28;
  uStack_20 = uStack_28;
  uStack_1c = uStack_28;
  uStack_14 = uStack_18;
  uStack_10 = uStack_18;
  uStack_c = uStack_18;
  cVar7 = (**(code **)*puVar8)(puVar8,&DAT_1411d2ab0);
  if (cVar7 == '\0') {
    cVar7 = (**(code **)*puVar8)(puVar8,0x1411d2ac0);
    if (cVar7 == '\0') goto LAB_1404b60a4;
    uStack_28 = *(undefined4 *)(param_1 + 0x660);
    uStack_38 = 0;
    uStack_24 = uStack_28;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    uStack_18 = uStack_28;
    uStack_14 = uStack_28;
    uStack_10 = uStack_28;
    uStack_c = uStack_28;
  }
  else {
    uStack_38 = *(undefined4 *)(param_1 + 0x668);
  }
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
LAB_1404b60a4:
  auVar4._12_4_ = 0;
  auVar4._0_12_ = SUB1612(*(undefined1 (*) [16])(lVar10 + 0xa0),0);
  *(undefined1 (*) [16])(lVar10 + 0xa0) = auVar4;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = SUB1612(*(undefined1 (*) [16])(lVar10 + 0x90),0);
  *(undefined1 (*) [16])(lVar10 + 0x90) = auVar5;
  *(undefined1 *)(lVar10 + 0xc4) = 0xff;
  func_0x000140467d40(lVar10,(longlong)*(int *)(param_1 + 0x61c) * 0x40 +
                             *(longlong *)(param_1 + 0x68),param_2,&uStack_38,&uStack_18,&uStack_28)
  ;
  *(short *)(*(longlong *)(param_1 + 0x598) + 6 + lVar9 * 10) = (short)iVar1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x598) + 8 + lVar9 * 10) = 0;
  return lVar10;
}


/*
 * exe+469110
 *
 * Initialises a wall contact entry and copies the thresholds 25 m/s, 60 deg, 20 m/s, 40 m/s from Q (param_4, the table at P+0x80).
 */


void WallContact_Init(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
                     undefined4 param_5,char param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined8 uVar7;
  
  *param_1 = param_2;
  *(undefined2 *)((longlong)param_1 + 0xc5) = 0;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined1 *)((longlong)param_1 + 199) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc4) = 0xff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = *(undefined4 *)((longlong)param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_1 + 0xbc);
  auVar3._12_4_ = 0;
  auVar3._0_12_ = SUB1612(*(undefined1 (*) [16])(param_1 + 0x12),0);
  *(undefined1 (*) [16])(param_1 + 0x12) = auVar3;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = SUB1612(*(undefined1 (*) [16])(param_1 + 0x14),0);
  *(undefined1 (*) [16])(param_1 + 0x14) = auVar5;
  auVar4._12_4_ = 0;
  auVar4._0_12_ = SUB1612(*(undefined1 (*) [16])(param_1 + 0x16),0);
  *(undefined1 (*) [16])(param_1 + 0x16) = auVar4;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  uVar7 = param_4[4];
  param_1[0x30] = param_4[3];
  param_1[0x31] = uVar7;
  uVar7 = param_4[1];
  param_1[0x32] = *param_4;
  param_1[0x33] = uVar7;
  uVar7 = param_4[6];
  param_1[0x34] = param_4[5];
  param_1[0x35] = uVar7;
  uVar7 = param_4[9];
  param_1[0x36] = param_4[8];
  param_1[0x37] = uVar7;
  param_1[0x3c] = param_4[10];
  param_1[0x3d] = 0;
  uVar1 = *(undefined4 *)((longlong)param_4 + 0x5c);
  uVar2 = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_4 + 0xb);
  *(undefined4 *)((longlong)param_1 + 0x1d4) = uVar1;
  *(undefined4 *)(param_1 + 0x3b) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = param_5;
  uVar1 = *(undefined4 *)((longlong)param_4 + 0x14);
  uVar2 = *(undefined4 *)(param_4 + 2);
  uVar6 = *(undefined4 *)((longlong)param_4 + 0x3c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_4 + 7);
  *(undefined4 *)((longlong)param_1 + 0x1c4) = uVar6;
  *(undefined4 *)(param_1 + 0x39) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = uVar1;
  *(uint *)(param_1 + 0x3f) = -(uint)(param_6 != '\0') & 3;
  param_1[0x3e] = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fc) = 0;
  return;
}


/*
 * exe+4C3240
 *
 * Walks the physics contacts and sends them to car-traffic or car-car handling.
 */


void Contacts_GatherVehicle(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  
  lVar2 = *param_1;
  iVar1 = *(int *)(lVar2 + 0x688);
  if (0 < (longlong)iVar1) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(*param_1 + 0x2e0) + lVar8 * 8);
      if (*(char *)(lVar3 + 0x5a) != '\0') {
        puVar4 = *(undefined8 **)
                  (lVar2 + 0x41800 +
                  (longlong)*(int *)(lVar2 + 0x41970 + (longlong)*(int *)(lVar3 + 0x50) * 4) * 8);
        puVar5 = *(undefined8 **)
                  (lVar2 + 0x41800 +
                  (longlong)*(int *)(lVar2 + 0x41970 + (longlong)*(int *)(lVar3 + 0x54) * 4) * 8);
        cVar6 = (**(code **)*puVar4)(puVar4,0x1411d25f0);
        cVar7 = (**(code **)*puVar5)(puVar5,0x1411d25f0);
        if ((cVar6 != '\0') && (cVar7 != '\0')) {
          cVar6 = (**(code **)*puVar4)(puVar4,&DAT_1411d2ac8);
          cVar7 = (**(code **)*puVar5)(puVar5,&DAT_1411d2ac8);
          if (cVar6 == cVar7) {
            if (cVar6 != '\0') {
              func_0x0001404c35d0(param_1,lVar3,puVar4,puVar5,param_2);
            }
          }
          else {
            func_0x0001404c3390(param_1,param_2,lVar3,puVar4,puVar5,cVar6);
          }
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar1);
  }
  return;
}


/*
 * exe+308F530
 *
 * Writes racer-traffic contacts into the traffic table.
 */


void Contacts_AddTraffic(longlong param_1,float *param_2,float *param_3,longlong param_4,
                        longlong param_5,char param_6)

{
  char *pcVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 uVar12;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 aauStack_38 [2] [16];
  
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  fVar10 = param_3[0x12] * param_3[10] + param_3[0x11] * param_3[9] + param_3[0x10] * param_3[8];
  auVar11._0_4_ = _DAT_140deab10 * fVar10;
  auVar11._4_4_ = fRam0000000140deab14 * fVar10;
  auVar11._8_4_ = fRam0000000140deab18 * fVar10;
  auVar11._12_4_ = fRam0000000140deab1c * fVar10;
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar10;
  auVar3._8_4_ = fVar10;
  auVar3._12_4_ = fVar10;
  aauStack_38[0] = maxps(auVar11,auVar3);
  func_0x0001404c3810(fVar10,param_3,*(longlong *)(param_4 + 0x10) + 0x60,
                      *(longlong *)(param_5 + 0x10) + 0x60,&uStack_88,&uStack_98,&uStack_a8,
                      &uStack_b8);
  if (param_6 == '\0') {
    piVar4 = (int *)func_0x0001404c3bc0(*(undefined8 *)(param_1 + 0x10),param_4);
    pcVar1 = (char *)((longlong)*piVar4 + 0xd8 + param_1);
    *pcVar1 = *pcVar1 + '\x01';
    lVar7 = (longlong)*(int *)(param_5 + 0x2188);
    bVar2 = *(byte *)(lVar7 + 0xd0 + param_1);
    *(byte *)(lVar7 + 0xd0 + param_1) = bVar2 + 1;
    fStack_3c = param_3[0xb];
    uVar12 = *(undefined1 *)((longlong)param_3 + 0x89);
    pfVar6 = (float *)&uStack_78;
    fStack_48 = *param_2 * fStack_3c;
    fStack_44 = param_2[1] * fStack_3c;
    fStack_40 = param_2[2] * fStack_3c;
    fStack_3c = param_2[3] * fStack_3c;
    pfVar5 = &fStack_48;
    uStack_68 = *(undefined8 *)param_3;
    uStack_60 = *(undefined8 *)(param_3 + 2);
    lVar7 = (ulonglong)bVar2 * 0x60 + *(longlong *)(param_1 + 0xe8 + lVar7 * 0x10);
    puVar8 = &uStack_68;
    uStack_78 = *(undefined8 *)(param_3 + 4);
    uStack_70 = *(undefined8 *)(param_3 + 6);
    puVar9 = &uStack_58;
    uStack_58 = CONCAT44(0.0 - param_3[9],0.0 - param_3[8]);
    uStack_50 = CONCAT44(0.0 - param_3[0xb],0.0 - param_3[10]);
  }
  else {
    piVar4 = (int *)func_0x0001404c3bc0(*(undefined8 *)(param_1 + 0x10),param_5);
    pcVar1 = (char *)((longlong)*piVar4 + 0xd8 + param_1);
    *pcVar1 = *pcVar1 + '\x01';
    lVar7 = (longlong)*(int *)(param_4 + 0x2188);
    bVar2 = *(byte *)(lVar7 + 0xd0 + param_1);
    *(byte *)(lVar7 + 0xd0 + param_1) = bVar2 + 1;
    fVar10 = param_3[0xb];
    uVar12 = *(undefined1 *)((longlong)param_3 + 0x89);
    pfVar6 = &fStack_48;
    pfVar5 = (float *)&uStack_78;
    uStack_68 = *(undefined8 *)(param_3 + 8);
    uStack_60 = *(undefined8 *)(param_3 + 10);
    fStack_48 = *param_3;
    fStack_44 = param_3[1];
    fStack_40 = param_3[2];
    fStack_3c = param_3[3];
    uStack_78 = CONCAT44(param_2[1] * fVar10,*param_2 * fVar10);
    uStack_70 = CONCAT44(param_2[3] * fVar10,param_2[2] * fVar10);
    uStack_58 = *(undefined8 *)(param_3 + 4);
    uStack_50 = *(undefined8 *)(param_3 + 6);
    lVar7 = (ulonglong)bVar2 * 0x60 + *(longlong *)(param_1 + 0xe8 + lVar7 * 0x10);
    puVar8 = &uStack_58;
    puVar9 = &uStack_68;
  }
  func_0x0001404c3f50(lVar7,pfVar6,puVar8,puVar9,&uStack_88,&uStack_98,&uStack_a8,&uStack_b8,
                      aauStack_38,pfVar5,piVar4,uVar12);
  return;
}


/*
 * exe+4B63D0
 *
 * Body class for the collision pair table: 0 racer, 1 wrecked racer, 2 traffic car, 3 police roadblock car, 4 other.
 */


int Collision_BodyClass(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)*param_2)(param_2,&DAT_1411d2ac8);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)*param_2)(param_2,&DAT_1411d2ab0);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)*param_2)(param_2,0x1411d25e0);
      return 5 - (uint)(cVar1 != '\0');
    }
    cVar1 = (*(code *)((undefined8 *)*param_2)[0xf])();
    return (cVar1 != '\0') + 2;
  }
  if ((((int)param_2[0x77d] == 0) && (*(char *)((longlong)param_2 + 0x3bfa) == '\0')) &&
     (*(char *)((longlong)param_2 + 0x3bfb) == '\0')) {
    return 0;
  }
  return 1;
}


/*
 * exe+4B6470
 *
 * Picks the collision parameter function from the two body classes.
 */

undefined8 *
Collision_PairParams(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uVar9 = Collision_BodyClass(param_1,param_3);
  uVar10 = Collision_BodyClass(param_1,param_4);
  uVar8 = uRam0000000140e08538;
  uVar7 = _DAT_140e08530;
  uVar6 = uRam0000000140de599c;
  uVar5 = uRam0000000140de5998;
  uVar2 = uRam0000000140de5994;
  uVar1 = _DAT_140de5990;
  uVar4 = uRam0000000140de5978;
  uVar3 = _DAT_140de5970;
  switch(uVar9) {
  case 0:
    switch(uVar10) {
    case 0:
      func_0x0001404b68c0(param_1,param_2,param_3,param_4);
      return param_2;
    case 1:
code_r0x0001404b65fd:
      func_0x0001404b6be0(param_1,param_2,param_3,param_4);
      return param_2;
    case 2:
      func_0x0001404b6e00(param_1,param_2,param_3,param_4);
      return param_2;
    case 3:
      CrashParams_CarVsTraffic3(param_1,param_2,param_3,param_4);
      return param_2;
    case 4:
code_r0x0001404b659c:
      param_2[0xc] = _DAT_140e08530;
      param_2[0xd] = uVar8;
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 6) = uVar1;
      *(undefined4 *)((longlong)param_2 + 0x34) = uVar2;
      *(undefined4 *)(param_2 + 7) = uVar5;
      *(undefined4 *)((longlong)param_2 + 0x3c) = uVar6;
      param_2[8] = 0;
      param_2[9] = 0;
      *(undefined4 *)(param_2 + 10) = uVar1;
      *(undefined4 *)((longlong)param_2 + 0x54) = uVar2;
      *(undefined4 *)(param_2 + 0xb) = uVar5;
      *(undefined4 *)((longlong)param_2 + 0x5c) = uVar6;
      uVar9 = *(undefined4 *)(param_1 + 0x63c);
      *(undefined4 *)param_2 = uVar9;
      *(undefined4 *)((longlong)param_2 + 4) = uVar9;
      *(undefined4 *)(param_2 + 1) = uVar9;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar9;
      uVar9 = *(undefined4 *)(param_1 + 0x640);
      *(undefined4 *)(param_2 + 2) = uVar9;
      *(undefined4 *)((longlong)param_2 + 0x14) = uVar9;
      *(undefined4 *)(param_2 + 3) = uVar9;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uVar9;
      break;
    default:
      goto LAB_1404b6776;
    }
    goto code_r0x0001404b67bc;
  case 1:
    switch(uVar10) {
    case 0:
      func_0x0001404b6be0(param_1,&uStack_b8,param_4,param_3);
      goto code_r0x0001404b64fa;
    case 1:
      goto code_r0x0001404b65fd;
    case 2:
    case 3:
      func_0x0001404b74e0(param_1,param_2,param_3,param_4);
      return param_2;
    case 4:
      goto code_r0x0001404b659c;
    }
    break;
  case 2:
    switch(uVar10) {
    case 0:
      func_0x0001404b6e00(param_1,&uStack_b8,param_4,param_3);
      goto code_r0x0001404b64fa;
    case 1:
code_r0x0001404b666d:
      func_0x0001404b74e0(param_1,&uStack_b8,param_4,param_3);
code_r0x0001404b64fa:
      if (iStack_24 == 0) {
        iStack_24 = 1;
      }
      else if (iStack_24 == 1) {
        iStack_24 = 0;
      }
      *param_2 = uStack_b8;
      param_2[1] = uStack_b0;
      param_2[2] = uStack_a8;
      param_2[3] = uStack_a0;
      param_2[4] = uStack_88;
      param_2[5] = uStack_80;
      param_2[6] = uStack_98;
      param_2[7] = uStack_90;
      param_2[8] = uStack_68;
      param_2[9] = uStack_60;
      param_2[10] = uStack_78;
      param_2[0xb] = uStack_70;
      param_2[0xc] = uStack_58;
      param_2[0xd] = uStack_50;
      param_2[0xe] = uStack_48;
      param_2[0xf] = uStack_40;
      param_2[0x10] = uStack_38;
      param_2[0x11] = uStack_30;
      *(undefined1 *)(param_2 + 0x13) = uStack_20;
      *(undefined1 *)((longlong)param_2 + 0x99) = uStack_1f;
      *(undefined4 *)(param_2 + 0x12) = uStack_28;
      *(int *)((longlong)param_2 + 0x94) = iStack_24;
      return param_2;
    case 4:
      goto code_r0x0001404b659c;
    }
    break;
  case 3:
    switch(uVar10) {
    case 0:
      CrashParams_CarVsTraffic3(param_1,&uStack_b8,param_4,param_3);
      goto code_r0x0001404b64fa;
    case 1:
      goto code_r0x0001404b666d;
    default:
      goto LAB_1404b6776;
    case 3:
      *(undefined4 *)(param_2 + 4) = _DAT_140de5990;
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar2;
      *(undefined4 *)(param_2 + 5) = uVar5;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar6;
      *(undefined4 *)(param_2 + 6) = uVar1;
      *(undefined4 *)((longlong)param_2 + 0x34) = uVar2;
      *(undefined4 *)(param_2 + 7) = uVar5;
      *(undefined4 *)((longlong)param_2 + 0x3c) = uVar6;
      param_2[8] = uVar3;
      param_2[9] = uVar4;
      param_2[10] = uVar3;
      param_2[0xb] = uVar4;
      break;
    case 4:
      goto code_r0x0001404b659c;
    }
    goto code_r0x0001404b678d;
  case 4:
    switch(uVar10) {
    case 0:
    case 1:
    case 2:
    case 3:
      uVar1 = *(undefined4 *)(param_1 + 0x63c);
      uVar2 = *(undefined4 *)(param_1 + 0x640);
      uVar3 = CONCAT44(uRam0000000140de5994,_DAT_140de5990);
      uVar4 = CONCAT44(uRam0000000140de599c,uRam0000000140de5998);
      *(undefined4 *)param_2 = uVar1;
      *(undefined4 *)((longlong)param_2 + 4) = uVar1;
      *(undefined4 *)(param_2 + 1) = uVar1;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar1;
      *(undefined4 *)(param_2 + 2) = uVar2;
      *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
      *(undefined4 *)(param_2 + 3) = uVar2;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
      param_2[4] = uVar3;
      param_2[5] = uVar4;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = uVar3;
      param_2[9] = uVar4;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = uVar7;
      param_2[0xd] = uVar8;
      param_2[0xe] = uVar3;
      param_2[0xf] = uVar4;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      *(undefined2 *)(param_2 + 0x13) = 0;
      goto code_r0x0001404b67d5;
    }
    break;
  case 5:
  }
LAB_1404b6776:
  *(undefined4 *)(param_2 + 4) = _DAT_140de5990;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar2;
  *(undefined4 *)(param_2 + 5) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar6;
  *(undefined4 *)(param_2 + 6) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 7) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar6;
  *(undefined4 *)(param_2 + 8) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x44) = uVar2;
  *(undefined4 *)(param_2 + 9) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x4c) = uVar6;
  *(undefined4 *)(param_2 + 10) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x54) = uVar2;
  *(undefined4 *)(param_2 + 0xb) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x5c) = uVar6;
code_r0x0001404b678d:
  uVar9 = *(undefined4 *)(param_1 + 0x638);
  *(undefined4 *)(param_2 + 0xc) = uVar9;
  *(undefined4 *)((longlong)param_2 + 100) = uVar9;
  *(undefined4 *)(param_2 + 0xd) = uVar9;
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar9;
  uVar9 = *(undefined4 *)(param_1 + 0x63c);
  *(undefined4 *)param_2 = uVar9;
  *(undefined4 *)((longlong)param_2 + 4) = uVar9;
  *(undefined4 *)(param_2 + 1) = uVar9;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar9;
  uVar9 = *(undefined4 *)(param_1 + 0x640);
  *(undefined4 *)(param_2 + 2) = uVar9;
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar9;
  *(undefined4 *)(param_2 + 3) = uVar9;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar9;
code_r0x0001404b67bc:
  *(undefined2 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0xe) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x74) = uVar2;
  *(undefined4 *)(param_2 + 0xf) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x7c) = uVar6;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
code_r0x0001404b67d5:
  *(undefined4 *)((longlong)param_2 + 0x94) = 2;
  *(undefined4 *)(param_2 + 0x12) = 0;
  return param_2;
}


/*
 * exe+4B70A0
 *
 * Racer vs body class 3 (police roadblock car), same 100 mph rule, plus 3BED == 0.
 */


undefined4 *
CrashParams_CarVsTraffic3(longlong param_1,undefined4 *param_2,longlong param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  char cVar10;
  longlong lVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_88 [128];
  
  fVar19 = 0.0;
  fVar20 = 0.0;
  fVar21 = 0.0;
  uVar7 = *(undefined8 *)(*(longlong *)(param_3 + 0x338) + 0x48);
  *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(*(longlong *)(param_3 + 0x338) + 0x40);
  *(undefined8 *)(param_2 + 0x1e) = uVar7;
  lVar11 = *(longlong *)(param_3 + 0x338);
  fVar16 = *(float *)(lVar11 + 0x30);
  fVar17 = *(float *)(lVar11 + 0x34);
  fVar18 = *(float *)(lVar11 + 0x38);
  uVar12 = *(undefined4 *)(lVar11 + 0x3c);
  param_2[0x20] = fVar16;
  param_2[0x21] = fVar17;
  param_2[0x22] = fVar18;
  param_2[0x23] = uVar12;
  lVar11 = *(longlong *)(param_3 + 0x10);
  fVar13 = 0.0 - *(float *)(lVar11 + 0x90);
  fVar14 = 0.0 - *(float *)(lVar11 + 0x94);
  fVar15 = 0.0 - *(float *)(lVar11 + 0x98);
  fVar1 = *(float *)(lVar11 + 0x80);
  fVar2 = *(float *)(lVar11 + 0x84);
  fVar3 = *(float *)(lVar11 + 0x88);
  fVar4 = *(float *)(lVar11 + 0x70);
  fVar5 = *(float *)(lVar11 + 0x74);
  fVar6 = *(float *)(lVar11 + 0x78);
  param_2[0x20] =
       *(float *)(lVar11 + 0x60) * fVar13 +
       *(float *)(lVar11 + 0x68) * fVar15 + *(float *)(lVar11 + 100) * fVar14 +
       *(float *)(lVar11 + 0x60) * fVar16 + *(float *)(lVar11 + 100) * fVar17 +
       *(float *)(lVar11 + 0x68) * fVar18;
  param_2[0x21] =
       fVar4 * fVar13 + fVar6 * fVar15 + fVar5 * fVar14 + fVar4 * fVar16 + fVar5 * fVar17 +
       fVar6 * fVar18;
  param_2[0x22] =
       fVar1 * fVar13 + fVar3 * fVar15 + fVar2 * fVar14 + fVar1 * fVar16 + fVar2 * fVar17 +
       fVar3 * fVar18;
  param_2[0x23] =
       fVar13 * 0.0 + fVar15 * 0.0 + fVar14 * 0.0 + fVar16 * 0.0 + fVar17 * 0.0 + fVar18 * 0.0;
  if ((*(char *)(param_3 + 0x3bfa) == '\0') && (*(char *)(param_3 + 0x3bfb) == '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x99) = uVar9;
  uVar8 = uRam0000000140de5998;
  uVar7 = _DAT_140de5990;
  if ((*(char *)(param_3 + 0x3bfa) == '\0') && (*(char *)(param_3 + 0x3bfb) == '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(param_2 + 0x26) = uVar9;
  *(undefined8 *)(param_2 + 8) = uVar7;
  *(undefined8 *)(param_2 + 10) = uVar8;
  *(undefined8 *)(param_2 + 0xc) = uVar7;
  *(undefined8 *)(param_2 + 0xe) = uVar8;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = uVar7;
  *(undefined8 *)(param_2 + 0x16) = uVar8;
  uVar7 = uRam0000000140e08538;
  *(undefined8 *)(param_2 + 0x18) = _DAT_140e08530;
  *(undefined8 *)(param_2 + 0x1a) = uVar7;
  uVar12 = *(undefined4 *)(param_1 + 0x63c);
  *param_2 = uVar12;
  param_2[1] = uVar12;
  param_2[2] = uVar12;
  param_2[3] = uVar12;
  uVar12 = *(undefined4 *)(param_1 + 0x640);
  param_2[4] = uVar12;
  param_2[5] = uVar12;
  param_2[6] = uVar12;
  param_2[7] = uVar12;
  param_2[0x25] = 0;
  cVar10 = Car_IsRole(param_3,2);
  if (cVar10 == '\0') {
    uVar12 = _DAT_1411d2694;
  }
  else {
    uVar12 = _DAT_1411d2698;
  }
  param_2[0x24] = uVar12;
  cVar10 = Car_IsRole(param_3,1);
  if ((((cVar10 == '\0') && (*(char *)(param_3 + 0x3bf3) == '\0')) &&
      (*(char *)(param_3 + 0x3bf4) != '\0')) && (*(char *)(param_3 + 0x3bed) == '\0')) {
    lVar11 = *(longlong *)(param_4 + 0x10 + (longlong)*(int *)(param_4 + 0x354) * 8);
    if ((*(byte *)(lVar11 + 0xf4) & 1) == 0) {
      fVar16 = *(float *)(lVar11 + 0x40);
      fVar17 = *(float *)(lVar11 + 0x44);
      fVar18 = *(float *)(lVar11 + 0x48);
    }
    else {
      fVar16 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
    }
    lVar11 = *(longlong *)(param_3 + 0x10 + (longlong)*(int *)(param_3 + 0x354) * 8);
    if ((*(byte *)(lVar11 + 0xf4) & 1) == 0) {
      fVar19 = *(float *)(lVar11 + 0x40);
      fVar20 = *(float *)(lVar11 + 0x44);
      fVar21 = *(float *)(lVar11 + 0x48);
    }
    lVar11 = func_0x000140171950(param_3,auStack_88);
    if (_DAT_140df6af0 <
        (*(float *)(lVar11 + 0x28) * fVar21 + *(float *)(lVar11 + 0x24) * fVar20 +
        *(float *)(lVar11 + 0x20) * fVar19) -
        (*(float *)(lVar11 + 0x28) * fVar18 + *(float *)(lVar11 + 0x24) * fVar17 +
        *(float *)(lVar11 + 0x20) * fVar16)) {
      *(undefined2 *)(param_2 + 0x26) = 0x101;
    }
  }
  return param_2;
}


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


/*
 * exe+295B4B0
 *
 * Wreck start: respawn speed = 0.75 x pre-crash speed (14295B6BF). AI cars (role 2) skip the crash camera.
 */


void Wreck_OnBegin(longlong *param_1,longlong param_2,int param_3,int param_4,int param_5,
                  undefined1 param_6)

{
  longlong *plVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined8 uStackX_8;
  undefined4 auStackX_18 [4];
  undefined1 auStack_48 [32];
  
  lVar11 = (longlong)param_3;
  if ((param_4 != 2) && ((param_4 != 1 || (*(char *)(lVar11 + 0x5f0 + (longlong)param_1) == '\0'))))
  {
    func_0x000140254ee0(*(undefined8 *)(*param_1 + 0x239e8),auStackX_18,param_3,param_6);
    lVar3 = *param_1;
    uStackX_8 = 0xffffffffffffffef;
    func_0x0001402ee8a0(lVar3 + 0x101440,&uStackX_8);
    func_0x0001402ed5f0(lVar3 + 0x101450,auStackX_18[0],0,0,param_3,0,1,0,0,0);
  }
  *(undefined1 *)(lVar11 + 0x5e0 + (longlong)param_1) = 1;
  puVar10 = (undefined4 *)func_0x0001402402f0(param_2,auStack_48);
  uVar6 = puVar10[1];
  uVar7 = puVar10[2];
  uVar8 = puVar10[3];
  plVar1 = param_1 + (lVar11 + 0x4a) * 2;
  *(undefined4 *)plVar1 = *puVar10;
  *(undefined4 *)((longlong)plVar1 + 4) = uVar6;
  *(undefined4 *)(plVar1 + 1) = uVar7;
  *(undefined4 *)((longlong)plVar1 + 0xc) = uVar8;
  puVar10 = (undefined4 *)func_0x0001402407c0(param_2,auStack_48);
  uVar6 = puVar10[1];
  uVar7 = puVar10[2];
  uVar8 = puVar10[3];
  plVar1 = param_1 + (lVar11 + 0x52) * 2;
  *(undefined4 *)plVar1 = *puVar10;
  *(undefined4 *)((longlong)plVar1 + 4) = uVar6;
  *(undefined4 *)(plVar1 + 1) = uVar7;
  *(undefined4 *)((longlong)plVar1 + 0xc) = uVar8;
  *(undefined4 *)((longlong)param_1 + lVar11 * 4 + 0x5c0) = 0;
  if (param_4 == 1) {
    *(undefined4 *)((longlong)param_1 + lVar11 * 4 + 0x5a0) = 0;
    return;
  }
  lVar12 = (longlong)param_5;
  lVar3 = *(longlong *)(_DAT_14129c508 + 8);
  fVar13 = _DAT_1411c8eb4;
  if (-1 < *(int *)(lVar3 + 0x44520 + lVar12 * 4)) {
    lVar4 = *(longlong *)
             (*(longlong *)(lVar3 + 0x428c0) + 8 +
             (longlong)*(int *)(lVar3 + 0x44520 + lVar12 * 4) * 0x10);
    if ((*(char *)(lVar4 + 0x3bfb) == '\0') || (1 < *(int *)(lVar3 + 0x160 + lVar12 * 0x30) - 3U)) {
      fVar13 = *(float *)(lVar4 + 0x3ac0) * *(float *)(lVar4 + 0x3ac0);
      fVar15 = *(float *)(lVar4 + 0x3ac4) * *(float *)(lVar4 + 0x3ac4);
      fVar16 = *(float *)(lVar4 + 0x3ac8) * *(float *)(lVar4 + 0x3ac8);
      auVar14._0_4_ = fVar16 + fVar15 + fVar13;
      auVar14._4_4_ = fVar13 + fVar13 + fVar15;
      auVar14._8_4_ = fVar13 + fVar13 + fVar16;
      auVar14._12_4_ = fVar13 + fVar13 + *(float *)(lVar4 + 0x3acc) * *(float *)(lVar4 + 0x3acc);
      auVar17._4_4_ = auVar14._0_4_;
      auVar17._0_4_ = auVar14._0_4_;
      auVar17._8_4_ = auVar14._0_4_;
      auVar17._12_4_ = auVar14._0_4_;
      auVar17 = sqrtps(auVar14,auVar17);
      fVar13 = auVar17._0_4_ * _DAT_140f28170;
    }
    else {
      pfVar2 = (float *)(lVar3 + 0x140 + lVar12 * 0x30);
      fVar13 = pfVar2[2] * pfVar2[2] + pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2;
      auVar5._4_4_ = fVar13;
      auVar5._0_4_ = fVar13;
      auVar5._8_4_ = fVar13;
      auVar5._12_4_ = fVar13;
      auVar17 = sqrtps(ZEXT416((uint)_DAT_1411c8eb4),auVar5);
      fVar13 = auVar17._0_4_ * _DAT_140f28170;
    }
  }
  cVar9 = func_0x0001402b0ea0(*param_1);
  if (cVar9 == '\0') {
                    /* respawn speed = 0.75 x pre-crash speed */
    fVar13 = _DAT_1411c8eb8 * fVar13;
  }
  else {
    fVar13 = _DAT_140df6518;
  }
  *(float *)((longlong)param_1 + lVar11 * 4 + 0x5a0) = fVar13;
  func_0x000140312930(*param_1 + 0x7be60,param_5,1);
  *(undefined1 *)(param_2 + 0x998) = 1;
  return;
}


/*
 * exe+30AFA80
 *
 * On spawn and respawn: clears the wreck flags, sets respawn protection and wall-wreckable.
 */


void Car_ResetWreckState(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,int param_8,
                        undefined1 param_9,longlong param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  thunk_FUN_143063500(uStack_38,&uStack_38,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10);
  uVar10 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x14e8);
  uVar5 = *(undefined8 *)(param_1 + 0x1618);
  uStack_38 = *(undefined4 *)
               ((ulonglong)*(uint *)(param_1 + 0x1100) + 0x34 +
               *(longlong *)(*(longlong *)(param_1 + 0x10f8) + 0x28));
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
  uVar9 = thunk_FUN_143076d70(param_10 + 0x80,*(undefined8 *)(param_1 + 0x1288),
                              *(undefined8 *)(param_1 + 0x13b8),uVar10,&uStack_38);
  *(undefined8 *)(param_1 + 0x3a38) = uVar9;
  uStack_38 = *(undefined4 *)
               ((ulonglong)*(uint *)(param_1 + 0x1100) + 0x48 +
               *(longlong *)(*(longlong *)(param_1 + 0x10f8) + 0x28));
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
  uVar10 = thunk_FUN_143076d70(param_10 + 0x80,uVar4,uVar5,uVar10,&uStack_38);
  lVar11 = *(longlong *)(param_1 + 0x3a38);
  *(undefined8 *)(param_1 + 0x3a40) = uVar10;
  *(longlong *)(param_1 + 0x208 + (longlong)*(int *)(param_1 + 0x350) * 8) = lVar11;
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  bVar12 = *(byte *)(lVar11 + 0xc) | 1;
  if ((*(byte *)(*(longlong *)(param_1 + 0x10 + (longlong)*(int *)(param_1 + 0x354) * 8) + 0xf4) & 1
      ) == 0) {
    bVar12 = *(byte *)(lVar11 + 0xc) & 0xfe;
  }
  *(byte *)(lVar11 + 0xc) = bVar12;
  lVar11 = *(longlong *)(param_1 + 0x3a40);
  *(longlong *)(param_1 + 0x208 + (longlong)*(int *)(param_1 + 0x350) * 8) = lVar11;
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  bVar12 = *(byte *)(lVar11 + 0xc) | 1;
  if ((*(byte *)(*(longlong *)(param_1 + 0x10 + (longlong)*(int *)(param_1 + 0x354) * 8) + 0xf4) & 1
      ) == 0) {
    bVar12 = *(byte *)(lVar11 + 0xc) & 0xfe;
  }
  *(byte *)(lVar11 + 0xc) = bVar12;
  uVar10 = CONCAT44(uRam00000001412b385c,_DAT_1412b3858);
  *(ulonglong *)(param_1 + 0x38f0) = CONCAT44(uRam00000001412b3854,_DAT_1412b3850);
  *(undefined8 *)(param_1 + 0x38f8) = uVar10;
  uVar10 = CONCAT44(uRam00000001412b385c,_DAT_1412b3858);
  *(ulonglong *)(param_1 + 0x3900) = CONCAT44(uRam00000001412b3854,_DAT_1412b3850);
  *(undefined8 *)(param_1 + 0x3908) = uVar10;
  uVar10 = CONCAT44(uRam00000001412b385c,_DAT_1412b3858);
  *(ulonglong *)(param_1 + 0x3910) = CONCAT44(uRam00000001412b3854,_DAT_1412b3850);
  *(undefined8 *)(param_1 + 0x3918) = uVar10;
  uVar6 = uRam00000001412b385c;
  uVar2 = _DAT_1412b3858;
  uVar1 = uRam00000001412b3854;
  *(undefined4 *)(param_1 + 0x3920) = _DAT_1412b3850;
  *(undefined4 *)(param_1 + 0x3924) = uVar1;
  *(undefined4 *)(param_1 + 0x3928) = uVar2;
  *(undefined4 *)(param_1 + 0x392c) = uVar6;
  *(undefined8 *)(param_1 + 0x3a10) = 0;
  *(undefined8 *)(param_1 + 0x3a18) = 0;
  *(undefined4 *)(param_1 + 0x3a24) = 0;
  *(undefined4 *)(param_1 + 0x3a30) = 0;
  *(undefined8 *)(param_1 + 0x3a50) = 0;
  *(undefined8 *)(param_1 + 0x3a58) = 0;
  *(undefined8 *)(param_1 + 0x3a60) = 0;
  *(undefined8 *)(param_1 + 0x3a68) = 0;
  *(undefined4 *)(param_1 + 0x3bd0) = 0;
  *(undefined4 *)(param_1 + 0x3bd8) = 0;
  func_0x0001404f5850(param_1 + 0x37c0,param_1 + 0x10c0,*(undefined8 *)(param_1 + 0x2170));
  func_0x0001404f6c50(param_1 + 0x38c0,param_1 + 0x4d0,param_1);
  lVar11 = func_0x0001401f50b0(_DAT_14129c4c8);
  cVar8 = func_0x0001401dedc0(lVar11);
  *(char *)(param_1 + 0x3bed) = cVar8;
  if (cVar8 != '\0') {
    uStack_38 = *(undefined4 *)(param_1 + 0x1058);
    uStack_28 = *(undefined4 *)(param_1 + 0x105c);
    uStack_34 = uStack_38;
    uStack_30 = uStack_38;
    uStack_2c = uStack_38;
    uStack_24 = uStack_28;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    func_0x0001404eb030(param_1 + 0x1dd0,&uStack_28,&uStack_38);
  }
  func_0x000140467d00((longlong)param_8 * 0x30 + 0x140 + param_10);
  cVar8 = *(char *)(lVar11 + 0x1a75);
  *(char *)(param_1 + 0x3bf3) = cVar8;
  *(undefined4 *)(param_1 + 0x3be8) = *(undefined4 *)(lVar11 + 0x1a7c);
  cVar3 = *(char *)(lVar11 + 0x1bf8);
  *(char *)(param_1 + 0x3bf4) = cVar3;
  if ((cVar3 == '\0') || (cVar8 != '\0')) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
                    /* wall-wreckable = racer+0x1BF8 and not in respawn protection (racer+0x1A75) */
  *(undefined1 *)(param_10 + 0x16c + (longlong)*(int *)(param_1 + 0x2188) * 0x30) = uVar13;
  *(undefined1 *)(param_1 + 0x19bb) = *(undefined1 *)(param_1 + 0x3bed);
  *(undefined2 *)(param_1 + 0x3bf1) = 0;
  *(uint *)(param_1 + 0x3bf5) = _DAT_153abe81c ^ 0x4123995d;
  *(undefined2 *)(param_1 + 0x3bf9) = 0;
  *(undefined1 *)(param_1 + 0x3bfb) = 0;
  *(undefined1 *)(param_1 + 0x3bf0) = 0;
  uVar10 = *(undefined8 *)(lVar11 + 0x418);
  *(undefined8 *)(param_1 + 0x1f60) = *(undefined8 *)(lVar11 + 0x410);
  *(undefined8 *)(param_1 + 0x1f68) = uVar10;
  uVar6 = *(undefined4 *)(param_1 + 0x1f78);
  uVar7 = *(undefined4 *)(param_1 + 0x1f7c);
  uVar1 = *(undefined4 *)(lVar11 + 0x420);
  *(undefined4 *)(param_1 + 0x1f70) = uVar1;
  *(undefined4 *)(param_1 + 0x1f74) = *(undefined4 *)(param_1 + 0x1f74);
  *(undefined4 *)(param_1 + 0x1f78) = uVar6;
  *(undefined4 *)(param_1 + 0x1f7c) = uVar7;
  uVar2 = *(undefined4 *)(lVar11 + 0x424);
  *(undefined4 *)(param_1 + 0x1f70) = uVar1;
  *(undefined4 *)(param_1 + 0x1f74) = uVar2;
  *(undefined4 *)(param_1 + 0x1f78) = uVar6;
  *(undefined4 *)(param_1 + 0x1f7c) = uVar7;
  *(undefined4 *)(param_1 + 0x3be4) = 0x3f800000;
  return;
}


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


/*
 * exe+4D18C0
 *
 * Car-car hit -> damage.
 */


void Wreck_CarCarDamage(longlong param_1,longlong param_2,float *param_3,int param_4,int param_5,
                       float *param_6)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float *pfVar10;
  int iVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar22;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [160];
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar1 = *(uint *)(param_2 + 0x2188);
  lVar12 = (longlong)((int)uVar1 >> 6);
  uVar2 = *(ulonglong *)(param_1 + 0x4a0 + lVar12 * 8);
  if (((uVar2 == 0) || ((uVar2 >> ((ulonglong)(uVar1 & 0xff) & 0x3f) & 1) == 0)) ||
     (3 < *(int *)(param_1 + 0x88 + (longlong)(int)uVar1 * 0x90) - 1U)) {
    lVar3 = *(longlong *)
             (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x40) + 8 +
             (longlong)
             *(int *)(*(longlong *)(param_1 + 0x10) + 0x1ca0 + (longlong)(int)param_3[0x14] * 4) *
             0x10);
    fVar16 = *param_6;
    fVar17 = param_6[1];
    fVar18 = param_6[2];
    fVar19 = param_6[3];
    fStack_118 = fVar16;
    fStack_114 = fVar17;
    fStack_110 = fVar18;
    fStack_10c = fVar19;
    if (param_5 != 1) {
      uVar9 = func_0x0001401f50b0(_DAT_14129c4c8,uVar1);
      pfVar10 = (float *)func_0x000140171950(param_2,auStack_d8);
      fVar13 = 0.0 - pfVar10[0xc];
      fVar14 = 0.0 - pfVar10[0xd];
      fVar15 = 0.0 - pfVar10[0xe];
      fVar4 = *param_3;
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      fStack_f8 = *pfVar10 * fVar13 + pfVar10[2] * fVar15 + pfVar10[1] * fVar14 + *pfVar10 * fVar4 +
                  pfVar10[1] * fVar5 + pfVar10[2] * fVar6;
      fStack_f4 = pfVar10[4] * fVar13 + pfVar10[6] * fVar15 + pfVar10[5] * fVar14 +
                  pfVar10[4] * fVar4 + pfVar10[5] * fVar5 + pfVar10[6] * fVar6;
      fStack_f0 = pfVar10[8] * fVar13 + pfVar10[10] * fVar15 + pfVar10[9] * fVar14 +
                  pfVar10[8] * fVar4 + pfVar10[9] * fVar5 + pfVar10[10] * fVar6;
      fStack_ec = fVar13 * 0.0 + fVar15 * 0.0 + fVar14 * 0.0 + fVar4 * 0.0 + fVar5 * 0.0 +
                  fVar6 * 0.0;
      uVar8 = func_0x0001401e07a0(uVar9,&fStack_f8);
      cVar7 = Car_IsRole(param_2,2);
      if ((cVar7 != '\0') && (cVar7 = Car_IsRole(lVar3,2), cVar7 != '\0')) {
        fVar16 = fVar16 * _DAT_1412b2ab0;
        fVar17 = fVar17 * fRam00000001412b2ab4;
        fVar18 = fVar18 * fRam00000001412b2ab8;
        fVar19 = fVar19 * fRam00000001412b2abc;
        fStack_118 = fVar16;
        fStack_114 = fVar17;
        fStack_110 = fVar18;
        fStack_10c = fVar19;
      }
      fStack_108 = _DAT_140df6ad0;
      fStack_104 = fRam0000000140df6ad4;
      fStack_100 = fRam0000000140df6ad8;
      fStack_fc = fRam0000000140df6adc;
      if (*(char *)(param_3 + 0x15) != '\0') {
        fStack_108 = _DAT_140e08510;
        fStack_104 = fRam0000000140e08514;
        fStack_100 = fRam0000000140e08518;
        fStack_fc = fRam0000000140e0851c;
      }
      fStack_fc = fStack_fc * fVar19;
      fStack_100 = fStack_100 * fVar18;
      fStack_104 = fStack_104 * fVar17;
      fStack_108 = fStack_108 * fVar16;
      uStack_e8 = 0;
      uStack_e0 = 0;
      Damage_Accumulate(param_1,param_2,lVar3,&fStack_108,&fStack_118,&uStack_e8,4,
                        CONCAT44(uVar20,param_5),CONCAT44(uVar21,param_4),CONCAT44(uVar22,uVar8));
    }
    iVar11 = 1;
    *(ulonglong *)(param_1 + 0x4a0 + lVar12 * 8) =
         *(ulonglong *)(param_1 + 0x4a0 + lVar12 * 8) | 1L << (ulonglong)(uVar1 & 0x3f);
    if (0 < param_5) {
      if (param_5 < 3) {
        lVar12 = func_0x0001401f50b0(_DAT_14129c4c8,param_3[0x14]);
        if (((*(int *)(lVar3 + 0x3be8) != 0) || (_DAT_1412b2df0 <= *(float *)(lVar12 + 0x410))) ||
           (*(char *)(lVar12 + 0x1a72) != '\0')) {
          iVar11 = 4;
        }
        else {
          iVar11 = 2;
          if (param_5 == 2) {
            iVar11 = 0;
          }
        }
      }
      else if (param_5 < 5) {
        if (*(int *)(param_2 + 0x3be8) == 0) {
          if (param_5 == 4) {
            iVar11 = 0;
          }
        }
        else {
          iVar11 = 3;
        }
      }
    }
    if ((param_4 == 0) || ((fVar16 < _DAT_1412b2950 && (1 < iVar11 - 3U)))) {
      iVar11 = 0;
    }
    uStack_e8 = *(undefined8 *)param_3;
    uStack_e0 = *(undefined8 *)(param_3 + 2);
    fStack_f8 = 0.0 - param_3[8];
    fStack_f4 = 0.0 - param_3[9];
    fStack_f0 = 0.0 - param_3[10];
    fStack_ec = 0.0 - param_3[0xb];
    func_0x0001404ceae0((longlong)(int)uVar1 * 0x90 + 0x20 + param_1,*(undefined8 *)(param_1 + 0x10)
                        ,4,iVar11,uVar1,param_3[0x14],param_4,&fStack_118,&fStack_f8,&uStack_e8);
  }
  return;
}


/*
 * exe+30A03A0
 *
 * Hit strength x type table -> damage.
 */


void Wreck_ApplyHit(longlong param_1,longlong param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  float *pfVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffffee8;
  uint uVar22;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar23;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [160];
  
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar22 = (uint)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar2 = *(uint *)(param_2 + 0x2188);
  lVar13 = (longlong)((int)uVar2 >> 6);
  uVar4 = *(ulonglong *)(param_1 + 0x4a0 + lVar13 * 8);
  if ((uVar4 != 0) && ((uVar4 >> ((ulonglong)(uVar2 & 0xff) & 0x3f) & 1) != 0)) {
    return;
  }
  fVar17 = *param_4;
  fVar18 = param_4[1];
  fVar19 = param_4[2];
  fVar20 = param_4[3];
  cVar8 = Car_IsRole(param_2,2);
  if (cVar8 != '\0') {
    uVar4 = *(ulonglong *)(param_1 + 0x688 + (longlong)*(int *)(param_2 + 0x2188) * 8);
    if (((uVar4 == (_DAT_153abe80c ^ 0x61bd5041242c8948)) ||
        (iVar3 = *(int *)(param_1 + 0x668 + (longlong)*(int *)(param_2 + 0x2188) * 4),
        lVar10 = func_0x0001405130e0(_DAT_14129c498), iVar3 != *(int *)(param_1 + 0x6c8))) ||
       (_DAT_140df64d0 <= (float)(longlong)(*(longlong *)(lVar10 + 8) - uVar4) * _DAT_140e016cc)) {
      fVar17 = fVar17 * _DAT_1412b2ab0;
      fVar18 = fVar18 * fRam00000001412b2ab4;
      fVar19 = fVar19 * fRam00000001412b2ab8;
      fVar20 = fVar20 * fRam00000001412b2abc;
    }
  }
  uVar11 = func_0x0001401f50b0(_DAT_14129c4c8,uVar2);
  pfVar12 = (float *)func_0x000140171950(param_2,auStack_c8);
  fVar14 = 0.0 - pfVar12[0xc];
  fVar15 = 0.0 - pfVar12[0xd];
  fVar16 = 0.0 - pfVar12[0xe];
  fVar1 = *param_5;
  fVar5 = param_5[1];
  fVar6 = param_5[2];
  fStack_108 = *pfVar12 * fVar14 + pfVar12[2] * fVar16 + pfVar12[1] * fVar15 + *pfVar12 * fVar1 +
               pfVar12[1] * fVar5 + pfVar12[2] * fVar6;
  fStack_104 = pfVar12[4] * fVar14 + pfVar12[6] * fVar16 + pfVar12[5] * fVar15 + pfVar12[4] * fVar1
               + pfVar12[5] * fVar5 + pfVar12[6] * fVar6;
  fStack_100 = pfVar12[8] * fVar14 + pfVar12[10] * fVar16 + pfVar12[9] * fVar15 + pfVar12[8] * fVar1
               + pfVar12[9] * fVar5 + pfVar12[10] * fVar6;
  fStack_fc = fVar14 * 0.0 + fVar16 * 0.0 + fVar15 * 0.0 + fVar1 * 0.0 + fVar5 * 0.0 + fVar6 * 0.0;
  uVar9 = func_0x0001401e07a0(uVar11,&fStack_108);
  _DAT_15ab1fb14 = _DAT_15ab1fb14 & _DAT_15aaad23b;
  fVar1 = *(float *)((longlong)param_3 * 4 + 0x140f1d998);
  uStack_e8 = CONCAT44(fVar1 * fVar18,fVar1 * fVar17);
  uStack_e0 = CONCAT44(fVar1 * fVar20,fVar1 * fVar19);
  uStack_f8 = 0;
  uStack_f0 = 0;
  Damage_Accumulate(param_1,param_2,0,&uStack_e8,&uStack_d8,&uStack_f8,param_3,CONCAT44(uVar21,3),
                    (ulonglong)uVar22 << 0x20,CONCAT44(uVar23,uVar9));
  uVar7 = uRam0000000140de593c;
  uVar9 = uRam0000000140de5938;
  uVar23 = uRam0000000140de5934;
  uVar21 = _DAT_140de5930;
  *(ulonglong *)(param_1 + 0x4a0 + lVar13 * 8) =
       *(ulonglong *)(param_1 + 0x4a0 + lVar13 * 8) | 1L << (uVar2 & 0x3f);
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_f8 = CONCAT44(uVar23,uVar21);
  uStack_f0 = CONCAT44(uVar7,uVar9);
  uStack_d8 = 0;
  uStack_d0 = 0;
  func_0x0001404ceae0((longlong)(int)uVar2 * 0x90 + 0x20 + param_1,*(undefined8 *)(param_1 + 0x10),
                      param_3,0,uVar2,0xffffffff,0,&uStack_d8,&uStack_f8,&uStack_e8);
  return;
}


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


/*
 * exe+30B8F10
 *
 * Writes the damage wreck type to car+3BE8.
 */


void Wreck_SetType(longlong param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x3be8) != param_2) {
    uVar2 = *(undefined4 *)(param_1 + 0x2188);
    puVar6 = (undefined8 *)0x0;
    *(int *)(param_1 + 0x3be8) = param_2;
    lVar4 = _DAT_141288a00;
    iVar3 = *(int *)(_DAT_141288a00 + 0x10);
    lVar7 = (longlong)iVar3;
    if (iVar3 < *(int *)(_DAT_141288a00 + 0x14)) {
      uVar5 = *(int *)(_DAT_141288a00 + 0x28) + 0xfU & 0xfffffff0;
      iVar1 = uVar5 + 0x18;
      if (iVar1 <= *(int *)(_DAT_141288a00 + 0x2c)) {
        puVar6 = (undefined8 *)((longlong)(int)uVar5 + *(longlong *)(_DAT_141288a00 + 0x30));
        *(int *)(_DAT_141288a00 + 0x10) = iVar3 + 1;
        *(int *)(lVar4 + 0x28) = iVar1;
        *(undefined8 **)(*(longlong *)(lVar4 + 0x18) + lVar7 * 0x10) = puVar6;
        *(undefined4 *)(*(longlong *)(lVar4 + 0x18) + 8 + lVar7 * 0x10) = 0x18;
        if (*(longlong *)(lVar4 + 0x20) != 0) {
          *(undefined4 *)(*(longlong *)(lVar4 + 0x20) + lVar7 * 4) = 0xffffffff;
        }
      }
    }
    *puVar6 = CONCAT44(uStack_24,0x19);
    puVar6[1] = 0;
    puVar6[2] = CONCAT44(param_2,uVar2);
  }
  return;
}


/*
 * exe+4E29C0
 *
 * Returns whether the car's player slot has the given role (slot +0x880).
 */


bool Car_IsRole(longlong param_1,int param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  uVar1 = _DAT_14129c4c8;
  cVar2 = func_0x0001401f4ea0(_DAT_14129c4c8,*(undefined4 *)(param_1 + 0x2188));
  if (cVar2 != '\0') {
    lVar4 = func_0x0001401f50b0(uVar1,*(undefined4 *)(param_1 + 0x2188));
    if (*(int *)(lVar4 + 0x19a8) != -1) {
      lVar4 = func_0x0001401f50b0(_DAT_14129c4c8,*(undefined4 *)(param_1 + 0x2188));
      iVar3 = func_0x0001402b44b0(_DAT_14129c4a0,*(undefined4 *)(lVar4 + 0x19a8));
      return iVar3 == param_2;
    }
  }
  return false;
}


/*
 * exe+1E6670
 *
 * Race start setup, including clearing the reset timers.
 */


void Reset_InitTimers(longlong param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  longlong lVar17;
  undefined4 *puVar18;
  longlong *plVar19;
  longlong lVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  longlong lVar24;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Da;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined4 unaff_XMM9_Da;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  undefined8 uStackX_8;
  undefined1 auStack_1088 [32];
  undefined1 auStack_1068 [4152];
  undefined8 uStack_30;
  
  uStack_30 = 0x1401e669a;
  lVar12 = func_0x000140c86150();
  lVar12 = -lVar12;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2140) = unaff_XMM6_Da;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2144) = unaff_XMM6_Db;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2148) = unaff_XMM6_Dc;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x214c) = unaff_XMM6_Dd;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2130) = unaff_XMM7_Da;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2134) = unaff_XMM7_Db;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2138) = unaff_XMM7_Dc;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x213c) = unaff_XMM7_Dd;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2120) = unaff_XMM8_Da;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2124) = unaff_XMM8_Db;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2128) = unaff_XMM8_Dc;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x212c) = unaff_XMM8_Dd;
  lVar20 = *(longlong *)(_DAT_14129c490 + 8);
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2110) = unaff_XMM9_Da;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2114) = unaff_XMM9_Db;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x2118) = unaff_XMM9_Dc;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x211c) = unaff_XMM9_Dd;
  lVar20 = *(longlong *)(lVar20 + 0x7a210);
  *(undefined8 *)(param_1 + 0x15488) =
       *(undefined8 *)(lVar20 + 0x2f0 + (longlong)*(int *)(lVar20 + 0x7c) * 8);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e66ec;
  func_0x0001401f6f50();
  *(ulonglong *)(param_1 + 0x2f98) = CONCAT44(uRam0000000141269dc4,_DAT_141269dc0);
  *(undefined4 *)(param_1 + 0x2fa0) = _DAT_141269dc8;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6712;
  func_0x0001400fbb90(param_1 + 0xd80);
  *(undefined8 *)(param_1 + 0xd74) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  iVar11 = _DAT_14129c488;
  lVar20 = (longlong)_DAT_14129c48c * 0xc;
  _DAT_14129c48c = _DAT_14129c48c + 1;
  *(int *)(lVar20 + 0x14129c300) = _DAT_14129c488;
  *(undefined4 *)(lVar20 + 0x14129c304) = 0x28;
  *(int *)(lVar20 + 0x14129c308) = iVar11;
  _DAT_14129c488 = _DAT_14129c488 + 0x28;
  uVar15 = *(undefined8 *)(param_1 + 0x15488);
  *(int **)(param_1 + 0x3100) = (int *)(lVar20 + 0x14129c300);
  *(undefined8 *)(param_1 + 0x15c98) = uVar15;
  *(undefined4 *)(param_1 + 0x15c90) = 0;
  *(longlong *)(param_1 + 0x15ca0) = param_1;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6794;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10,4);
  puVar13[1] = 0x426d8;
  *puVar13 = 0x140e08160;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  uVar15 = *(undefined8 *)(param_1 + 0x15c98);
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e67cf;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10,4);
  puVar13[1] = 0x56740;
  *puVar13 = 0x140e08180;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  uVar15 = *(undefined8 *)(param_1 + 0x15c98);
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e680a;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10,4);
  puVar13[1] = 0x4521c;
  *puVar13 = 0x140e08130;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  uVar15 = *(undefined8 *)(param_1 + 0x15c98);
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6845;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10,4);
  puVar13[1] = 0x4521d;
  *puVar13 = 0x140e08120;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  uVar15 = *(undefined8 *)(param_1 + 0x15c98);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6880;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10,4);
  puVar13[1] = 0x45229;
  *puVar13 = 0x140e08170;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  uVar15 = *(undefined8 *)(param_1 + 0x15c98);
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e68bb;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10,4);
  puVar13[1] = 0x4525f;
  *puVar13 = 0x140e08140;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  uVar15 = *(undefined8 *)(param_1 + 0x15c98);
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e68f6;
  puVar13 = (undefined8 *)func_0x000140588490(uVar15,0x10);
  lVar20 = param_1 + 0x11e10;
  lVar17 = 0x20;
  puVar13[1] = 0x114db0;
  *puVar13 = 0x140e08150;
  *(undefined8 **)(param_1 + 0x15490 + (longlong)*(int *)(param_1 + 0x15c90) * 8) = puVar13;
  *(int *)(param_1 + 0x15c90) = *(int *)(param_1 + 0x15c90) + 1;
  do {
    *(int *)(*(longlong *)(param_1 + 0x3100) + 8) =
         *(int *)(*(longlong *)(param_1 + 0x3100) + 8) + 1;
    *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6948;
    func_0x0001401f8bc0(lVar20);
    uVar6 = uRam0000000140de5938;
    uVar5 = _DAT_140de5930;
    uVar4 = uRam0000000140de5928;
    uVar3 = _DAT_140de5920;
    uVar2 = uRam0000000140de5918;
    uVar15 = _DAT_140de5910;
    lVar20 = lVar20 + 0x70;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  puVar22 = (undefined1 *)(param_1 + 0x1547c);
  puVar23 = (undefined4 *)(param_1 + 0x12eb0);
  puVar18 = (undefined4 *)(param_1 + 0x11174);
  uStackX_8 = 8;
  lVar20 = param_1 + 0x3110;
  puVar21 = (undefined4 *)(param_1 + 0x114b4);
  do {
    *(int *)(*(longlong *)(param_1 + 0x3100) + 8) =
         *(int *)(*(longlong *)(param_1 + 0x3100) + 8) + 1;
    *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e69b8;
    func_0x0001401daee0(lVar20);
    puVar16 = puVar21 + 9;
    lVar17 = 4;
    puVar14 = puVar21 + 0x13;
    do {
      *puVar16 = 0xfff;
      puVar16 = puVar16 + 1;
      *(undefined8 *)(puVar14 + -3) = 0;
      *(undefined8 *)(puVar14 + -6) = 0;
      *puVar14 = 0xfff;
      puVar14[1] = 0xfff;
      puVar14[-1] = 0;
      puVar14[-4] = 0;
      puVar14[2] = 0xfff;
      puVar14 = puVar14 + 9;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
    puVar21[-1] = 0xfff;
    lVar20 = lVar20 + 0x1c00;
    *puVar21 = 0xfff;
    puVar21[1] = 0xfff;
    puVar21[2] = 0xfff;
    puVar21[3] = 0xfff;
    puVar21[4] = 0xfff;
    puVar21[5] = 0xfff;
    puVar21[6] = 0xfff;
    puVar21[7] = 0xfff;
    puVar21[8] = 0xfff;
    *(undefined8 *)(puVar21 + -9) = 0;
    *(undefined8 *)(puVar21 + -7) = 0;
    *(undefined8 *)(puVar21 + 0x31) = 0xffffffffffffffff;
    *(undefined8 *)(puVar21 + 0x35) = 0;
    *(undefined8 *)(puVar21 + 0x33) = 0xffffffffffffffff;
    *(undefined8 *)(puVar21 + 0x37) = 0;
    *(undefined8 *)(puVar21 + 0x39) = 0;
    *(undefined8 *)(puVar21 + 0x3d) = 0x3f800000;
    puVar21[0x3b] = 0x3f800000;
    puVar21[0x3c] = 0x40c00000;
    puVar21[0x3f] = 0;
    *(undefined8 *)(puVar21 + -5) = 0;
    *(undefined8 *)(puVar21 + -3) = 0;
    *(undefined1 *)(puVar21 + 0x40) = 0;
    puVar21 = puVar21 + 0x4c;
    puVar23[0x950] = 0;
    *puVar23 = 0;
    puVar23[0x10] = 0;
    puVar23[8] = 0;
    puVar23 = puVar23 + 1;
    *(undefined1 *)(puVar18 + 1) = 0;
    *puVar18 = 6;
    puVar18[-1] = 0;
    *(undefined8 *)(puVar18 + -0x19) = uVar15;
    *(undefined8 *)(puVar18 + -0x17) = uVar2;
    *(undefined8 *)(puVar18 + -0x15) = uVar3;
    *(undefined8 *)(puVar18 + -0x13) = uVar4;
    *(undefined8 *)(puVar18 + -0x11) = uVar5;
    *(undefined8 *)(puVar18 + -0xf) = uVar6;
    *(undefined8 *)(puVar18 + -0xd) = 0;
    *(undefined8 *)(puVar18 + -0xb) = 0;
    *(undefined8 *)(puVar18 + -9) = 0;
    *(undefined8 *)(puVar18 + -7) = 0;
    *(undefined8 *)(puVar18 + -5) = 0;
    *(undefined8 *)(puVar18 + -3) = 0;
    puVar18 = puVar18 + 0x1c;
    *puVar22 = 0;
    puVar22 = puVar22 + 1;
    uStackX_8 = uStackX_8 + -1;
  } while (uStackX_8 != 0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6b1d;
  func_0x0001401f79c0(param_1 + 0x12f10);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6b29;
  func_0x0001401f8480(param_1 + 0x13130);
  *(undefined4 *)(param_1 + 0x132d0) = 0;
  *(undefined8 *)(param_1 + 0x132d8) = 0;
  *(undefined8 *)(param_1 + 0x132e0) = 0;
  *(undefined8 *)(param_1 + 0x132e8) = 0;
  *(undefined8 *)(param_1 + 0x132f0) = 0;
  *(undefined8 *)(param_1 + 0x132f8) = 0;
  *(undefined8 *)(param_1 + 0x13300) = 0;
  *(undefined8 *)(param_1 + 0x13308) = 0;
  *(undefined8 *)(param_1 + 0x13310) = 0;
  *(undefined8 *)(param_1 + 0x13318) = 0;
  *(undefined8 *)(param_1 + 0x13320) = 0;
  *(undefined8 *)(param_1 + 0x13328) = 0;
  *(undefined8 *)(param_1 + 0x13330) = 0;
  *(undefined8 *)(param_1 + 0x13338) = 0;
  *(undefined8 *)(param_1 + 0x13340) = 0;
  *(undefined8 *)(param_1 + 0x13348) = 0;
  *(undefined8 *)(param_1 + 0x13350) = 0;
  *(undefined4 *)(param_1 + 0x13358) = 0;
  *(undefined1 *)(param_1 + 0x1335c) = 0;
  *(undefined8 *)(param_1 + 0x13360) = 0;
  *(undefined8 *)(param_1 + 0x13368) = 0;
  *(undefined8 *)(param_1 + 0x13370) = 0;
  *(undefined8 *)(param_1 + 0x13378) = 0;
  *(undefined8 *)(param_1 + 0x13380) = 0;
  *(undefined8 *)(param_1 + 0x13388) = 0;
  *(undefined8 *)(param_1 + 0x13390) = 0;
  *(undefined8 *)(param_1 + 0x13398) = 0;
  *(undefined8 *)(param_1 + 0x133a0) = 0;
  *(undefined8 *)(param_1 + 0x133a8) = 0;
  *(undefined8 *)(param_1 + 0x133b0) = 0;
  *(undefined8 *)(param_1 + 0x133b8) = 0;
  *(undefined8 *)(param_1 + 0x133c0) = 0;
  *(undefined8 *)(param_1 + 0x133c8) = 0;
  *(undefined8 *)(param_1 + 0x133d0) = 0;
  *(undefined8 *)(param_1 + 0x133d8) = 0;
  *(undefined4 *)(param_1 + 0x133e0) = 0;
  *(undefined1 *)(param_1 + 0x133e4) = 0;
  *(undefined8 *)(param_1 + 0x15cb0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15cd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15cb8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15cd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15cc0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15ce0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15cc8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15ce8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x13410) = 0xb447c071521e87c1;
  *(undefined4 *)(param_1 + 0x13418) = 0;
  *(undefined4 *)(param_1 + 0x133f0) = 0x3f98b09c;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  lVar20 = *(longlong *)(param_1 + 0x13410);
  *(longlong *)(param_1 + 0x13410) = lVar20 * 0x5851f42d4c957f2d + 1;
  *(uint *)(param_1 + 0x133f0 + (ulonglong)*(uint *)(param_1 + 0x13418) * 4) =
       (uint)((ulonglong)lVar20 >> 0x29) | 0x3f800000;
  *(uint *)(param_1 + 0x13418) = *(int *)(param_1 + 0x13418) + 1U & 7;
  uVar15 = *(undefined8 *)(param_1 + 0x3100);
  *(undefined4 *)(param_1 + 0x15410) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15414) = 0;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e6ebd;
  func_0x0001401daa80(_DAT_141269a00,uVar15);
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x11e18) * 8) = param_1 + 0x11e10;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x11e88) * 8) = param_1 + 0x11e80;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x11ef8) * 8) = param_1 + 0x11ef0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x11f68) * 8) = param_1 + 0x11f60;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x11fd8) * 8) = param_1 + 0x11fd0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12048) * 8) = param_1 + 0x12040;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x120b8) * 8) = param_1 + 0x120b0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12128) * 8) = param_1 + 0x12120;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12198) * 8) = param_1 + 0x12190;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12208) * 8) = param_1 + 0x12200;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12278) * 8) = param_1 + 0x12270;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x122e8) * 8) = param_1 + 0x122e0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12358) * 8) = param_1 + 0x12350;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x123c8) * 8) = param_1 + 0x123c0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12438) * 8) = param_1 + 0x12430;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x124a8) * 8) = param_1 + 0x124a0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12518) * 8) = param_1 + 0x12510;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12588) * 8) = param_1 + 0x12580;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x125f8) * 8) = param_1 + 0x125f0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12668) * 8) = param_1 + 0x12660;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x126d8) * 8) = param_1 + 0x126d0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12748) * 8) = param_1 + 0x12740;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x127b8) * 8) = param_1 + 0x127b0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12828) * 8) = param_1 + 0x12820;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12898) * 8) = param_1 + 0x12890;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12908) * 8) = param_1 + 0x12900;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12978) * 8) = param_1 + 0x12970;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x129e8) * 8) = param_1 + 0x129e0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12a58) * 8) = param_1 + 0x12a50;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12ac8) * 8) = param_1 + 0x12ac0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12b38) * 8) = param_1 + 0x12b30;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x12ba8) * 8) = param_1 + 0x12ba0;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x3118) * 8) = param_1 + 0x3110;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x4d18) * 8) = param_1 + 0x4d10;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x6918) * 8) = param_1 + 0x6910;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0x8518) * 8) = param_1 + 0x8510;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0xa118) * 8) = param_1 + 0xa110;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0xbd18) * 8) = param_1 + 0xbd10;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0xd918) * 8) = param_1 + 0xd910;
  *(longlong *)(_DAT_141269a00 + (longlong)*(int *)(param_1 + 0xf518) * 8) = param_1 + 0xf510;
  uVar15 = *(undefined8 *)(param_1 + 0x3100);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e72b8;
  func_0x0001401daa90(_DAT_141269a00,uVar15);
  plVar19 = (longlong *)(param_1 + 0x137e0);
  *(undefined4 *)(param_1 + 0x3108) = *(undefined4 *)(param_1 + 0x3118);
  lVar20 = param_1 + 0x13460;
  lVar17 = 4;
  do {
    lVar24 = lVar17;
    *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e72da;
    func_0x0001405ccb00(lVar20);
    *plVar19 = lVar20;
    plVar19 = plVar19 + 1;
    lVar20 = lVar20 + 0xe0;
    lVar17 = lVar24 + -1;
  } while (lVar17 != 0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e72fe;
  func_0x0001405d35c0(param_1 + 0x13420,(int)lVar24 + 0x13);
  plVar19 = (longlong *)(param_1 + 0x13ec0);
  lVar20 = param_1 + 0x13840;
  lVar17 = 8;
  do {
    lVar24 = lVar17;
    *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e731d;
    func_0x0001405ccb00(lVar20);
    *plVar19 = lVar20;
    plVar19 = plVar19 + 1;
    lVar20 = lVar20 + 0xd0;
    lVar17 = lVar24 + -1;
  } while (lVar17 != 0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7341;
  func_0x0001405d35c0(param_1 + 0x13800,(int)lVar24 + 0x14);
  plVar19 = (longlong *)(param_1 + 0x145c0);
  lVar20 = param_1 + 0x13f40;
  lVar17 = 8;
  do {
    lVar24 = lVar17;
    *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7358;
    func_0x0001405ccb00(lVar20);
    *plVar19 = lVar20;
    plVar19 = plVar19 + 1;
    lVar20 = lVar20 + 0xd0;
    lVar17 = lVar24 + -1;
  } while (lVar17 != 0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e737c;
  func_0x0001405d35c0(param_1 + 0x13f00,(int)lVar24 + 0x15);
  *(ulonglong *)(param_1 + 0x15388) = CONCAT44(uRam0000000141269dc4,_DAT_141269dc0);
  *(undefined4 *)(param_1 + 0x15390) = _DAT_141269dc8;
  uVar15 = CONCAT44(uRam0000000141269dcc,_DAT_141269dc8);
  *(ulonglong *)(param_1 + 0x15398) = CONCAT44(uRam0000000141269dc4,_DAT_141269dc0);
  *(undefined8 *)(param_1 + 0x153a0) = uVar15;
  uVar15 = CONCAT44(uRam0000000141269dcc,_DAT_141269dc8);
  *(ulonglong *)(param_1 + 0x153a8) = CONCAT44(uRam0000000141269dc4,_DAT_141269dc0);
  *(undefined8 *)(param_1 + 0x153b0) = uVar15;
  uVar9 = uRam0000000141269dcc;
  uVar8 = _DAT_141269dc8;
  uVar7 = uRam0000000141269dc4;
  *(undefined4 *)(param_1 + 0x153b8) = _DAT_141269dc0;
  *(undefined4 *)(param_1 + 0x153bc) = uVar7;
  *(undefined4 *)(param_1 + 0x153c0) = uVar8;
  *(undefined4 *)(param_1 + 0x153c4) = uVar9;
  uVar9 = uRam0000000141269dcc;
  uVar8 = _DAT_141269dc8;
  uVar7 = uRam0000000141269dc4;
  *(undefined4 *)(param_1 + 0x153c8) = _DAT_141269dc0;
  *(undefined4 *)(param_1 + 0x153cc) = uVar7;
  *(undefined4 *)(param_1 + 0x153d0) = uVar8;
  *(undefined4 *)(param_1 + 0x153d4) = uVar9;
  *(ulonglong *)(param_1 + 87000) = CONCAT44(uRam0000000141269dc4,_DAT_141269dc0);
  *(undefined4 *)(param_1 + 0x153e0) = _DAT_141269dc8;
  *(undefined8 *)(param_1 + 0x14610) = 0x3f000000;
  *(undefined8 *)(param_1 + 0x14618) = 0;
  *(undefined4 *)(param_1 + 0x14620) = 0;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e740f;
  func_0x000140451fc0(param_1 + 0x14628,0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e741d;
  func_0x000140451fc0(param_1 + 0x14a50,0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e742b;
  func_0x000140451fc0(param_1 + 0x14e78,0);
  *(ulonglong *)(param_1 + 0x14600) = CONCAT44(uRam0000000141269dc4,_DAT_141269dc0);
  *(undefined4 *)(param_1 + 0x14608) = _DAT_141269dc8;
  *(undefined2 *)(param_1 + 0x15323) = 0xff;
  uVar2 = uRam0000000140e084f8;
  uVar15 = _DAT_140e084f0;
  uVar10 = uRam0000000140e0846c;
  uVar9 = uRam0000000140e08468;
  uVar8 = uRam0000000140e08464;
  uVar7 = _DAT_140e08460;
  *(undefined8 *)(param_1 + 0x15304) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1530c) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x15320) = 0xffff;
  *(undefined8 *)(param_1 + 0x15314) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x15322) = 0xff;
  *(undefined4 *)(param_1 + 0x1531c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x152a0) = uVar7;
  *(undefined4 *)(param_1 + 0x152a4) = uVar8;
  *(undefined4 *)(param_1 + 0x152a8) = uVar9;
  *(undefined4 *)(param_1 + 0x152ac) = uVar10;
  *(undefined8 *)(param_1 + 0x152b0) = uVar15;
  *(undefined8 *)(param_1 + 0x152b8) = uVar2;
  *(undefined4 *)(param_1 + 0x152c0) = 0x42580000;
  *(undefined4 *)(param_1 + 0x152c4) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x152d0) = uVar7;
  *(undefined4 *)(param_1 + 0x152d4) = uVar8;
  *(undefined4 *)(param_1 + 0x152d8) = uVar9;
  *(undefined4 *)(param_1 + 0x152dc) = uVar10;
  *(undefined8 *)(param_1 + 0x152e0) = uVar15;
  *(undefined8 *)(param_1 + 0x152e8) = uVar2;
  *(undefined4 *)(param_1 + 0x152f0) = 0x4252cccd;
  *(undefined4 *)(param_1 + 0x152f4) = 0x3ecccccd;
  *(undefined2 *)(param_1 + 0x1545e) = 0;
  *(undefined8 *)(param_1 + 0x15454) = 0;
  *(undefined1 *)(param_1 + 0x15460) = 0;
  *(undefined4 *)(param_1 + 0x15450) = 0;
  *(undefined8 *)(param_1 + 0x15420) = 0;
  *(undefined4 *)(param_1 + 0x15428) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1542c) = 0;
  *(undefined8 *)(param_1 + 0x15430) = 0;
  *(undefined8 *)(param_1 + 0x15440) = 0;
  *(undefined8 *)(param_1 + 0x15448) = 0;
  *(undefined8 *)(param_1 + 0x15330) = 0;
  *(undefined8 *)(param_1 + 0x15328) = 0;
  *(undefined8 *)(param_1 + 0x15338) = 0;
  *(undefined8 *)(param_1 + 0x15344) = 0;
  *(undefined8 *)(param_1 + 0x1534c) = 0;
  *(undefined4 *)(param_1 + 0x15340) = 0;
  *(undefined8 *)(param_1 + 0x15354) = 0;
  *(undefined8 *)(param_1 + 0x1535c) = 0;
  *(undefined8 *)(param_1 + 0x15364) = 0;
  *(undefined8 *)(param_1 + 0x1536c) = 0;
  *(undefined8 *)(param_1 + 0x15374) = 0;
  *(undefined8 *)(param_1 + 0x1537c) = 0;
  *(undefined4 *)(param_1 + 0x15384) = 0;
  *(undefined4 *)(param_1 + 0x15478) = 0;
  *(undefined4 *)(param_1 + 0x12c10) = 1;
  *(undefined4 *)(param_1 + 0x12c14) = 1;
  *(undefined4 *)(param_1 + 0x12c18) = 1;
  *(undefined4 *)(param_1 + 0x12c1c) = 1;
  *(undefined4 *)(param_1 + 0x12c20) = 1;
  *(undefined4 *)(param_1 + 0x12c24) = 1;
  *(undefined4 *)(param_1 + 0x12c28) = 1;
  *(undefined4 *)(param_1 + 0x12c2c) = 1;
  *(undefined8 *)(auStack_1088 + lVar12 + 0x1090) = 0;
  *(undefined8 *)(auStack_1088 + lVar12 + 0x1098) = 7;
  *(undefined8 *)(auStack_1088 + lVar12 + 0x10a4) = 0;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10ac) = 0;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10b4) = 0x10001;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10b8) = 0x100;
  *(undefined8 *)(auStack_1088 + lVar12 + 0x10c0) = 0;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10b0) = 0x200020;
  *(undefined8 *)(param_1 + 0x153e8) = 0;
  *(undefined1 *)(param_1 + 0x15d08) = 1;
  *(undefined4 *)(param_1 + 0x15cf0) = 0x3e90624e;
  *(undefined4 *)(param_1 + 0x15cf4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x15cf8) = 0x3e418937;
  *(undefined4 *)(param_1 + 0x15cfc) = 0x3d8f5c29;
  *(undefined4 *)(param_1 + 0x15d00) = 0x3d8f5c29;
  *(undefined4 *)(param_1 + 0x15d04) = 0x3d8f5c29;
  *(undefined8 *)(param_1 + 0x15d10) = 0x1411d2f70;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10a0) = 0x57;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7661;
  func_0x000140b74cc0(auStack_1088 + lVar12 + 0x10d0,auStack_1088 + lVar12 + 0x1090);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7672;
  func_0x000140cbb890(auStack_1068,0,0x1000);
  plVar19 = *(longlong **)(param_1 + 0x15d10);
  *(undefined1 **)(auStack_1088 + lVar12 + 0x1090) = auStack_1068;
  pcVar1 = *(code **)(*plVar19 + 0x30);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7694;
  (*pcVar1)(plVar19,auStack_1088,auStack_1088 + lVar12 + 0x10d0,0);
  auStack_1068[lVar12 + 0x1060] = 0;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e76ad;
  uVar15 = func_0x000140b77d30(auStack_1088,auStack_1088 + lVar12 + 0x1090,0,0);
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10a8) = _DAT_140de8aa8;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10ac) = _DAT_140de8aa4;
  *(undefined8 *)(param_1 + 0x15d20) = uVar15;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x1098) = 1;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10b8) = 0xffffffff;
  *(undefined8 *)(auStack_1088 + lVar12 + 0x10b0) = 1;
  auStack_1088[lVar12 + 0x10bc] = 0;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10a0) = 1;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x109c) = 1;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x10a4) = 1;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x1090) = 3;
  *(undefined4 *)(auStack_1088 + lVar12 + 0x1094) = 3;
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7710;
  func_0x000140b74b40(auStack_1088,auStack_1088 + lVar12 + 0x1090);
  plVar19 = *(longlong **)(param_1 + 0x15d10);
  pcVar1 = *(code **)(*plVar19 + 0x30);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7729;
  (*pcVar1)(plVar19,auStack_1088 + lVar12 + 0x10d0,auStack_1088,0);
  *(undefined8 *)(auStack_1068 + lVar12 + 0x1038) = 0x1401e7738;
  uVar15 = func_0x000140b77ad0(auStack_1088 + lVar12 + 0x10d0,auStack_1088 + lVar12 + 0x1090);
  *(undefined8 *)(param_1 + 0x15d18) = uVar15;
  return;
}



/*
 * exe+31BEE0
 *
 * Finds the road-network edge (node A, node B) closest to the anchor, among the edges of the
 * nodes in the 3 x 3 grid cells around it. Returns 1 if an edge was found.
 * param_2 = anchor position, param_3 = direction, param_4 and param_5 = out: nodes A and B,
 * param_6 = height tolerance.
 */


ulonglong RoadNet_FindEdge(undefined8 param_1,float *param_2,float *param_3,short *param_4,
                          short *param_5,float param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  short *psVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  char cVar12;
  byte bVar13;
  short sVar14;
  int iVar15;
  longlong lVar16;
  byte bVar17;
  float fVar18;
  float fVar19;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  longlong lStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  longlong lStack_98;
  undefined1 auStack_90 [80];
  
  plVar4 = (longlong *)func_0x00014011e140(_DAT_141288a48,auStack_90);
  fVar19 = _DAT_140de8aa4;
  uVar10 = *(uint *)(plVar4 + 1);
  lVar16 = *(longlong *)(*plVar4 + 0x28);
  *param_4 = -1;
  lVar16 = (ulonglong)uVar10 + lVar16;
  *param_5 = -1;
  iVar15 = *(int *)(lVar16 + 0x1c) + -1;
                    /* anchor's grid cell: (x - origin) / cell size, clamped; same for z */
  iVar3 = (int)((*param_2 - *(float *)(lVar16 + 0x24)) / *(float *)(lVar16 + 0x2c));
  iVar9 = 0;
  if (-1 < iVar3) {
    iVar9 = iVar3;
  }
  if (iVar9 <= iVar15) {
    iVar15 = iVar9;
  }
  iStack_e4 = *(int *)(lVar16 + 0x20) + -1;
  iVar3 = (int)((param_2[2] - *(float *)(lVar16 + 0x28)) / *(float *)(lVar16 + 0x30));
  iVar9 = 0;
  if (-1 < iVar3) {
    iVar9 = iVar3;
  }
  if (iVar9 <= iStack_e4) {
    iStack_e4 = iVar9;
  }
  uStack_cc = iStack_e4 + 1;
  uVar8 = (ulonglong)uStack_cc;
  iStack_e4 = iStack_e4 + -1;
                    /* scan the 3 x 3 cells around it; each cell lists nodes (0x28 bytes each) */
  if (iStack_e4 <= (int)uStack_cc) {
    uStack_d0 = iVar15 - 1;
    uVar8 = (ulonglong)uStack_d0;
    iVar15 = iVar15 + 1;
    iStack_d4 = iVar15;
    do {
      uStack_dc = (uint)uVar8;
      if ((int)uStack_dc <= iVar15) {
        do {
          uVar10 = (uint)uVar8;
          if ((((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(lVar16 + 0x1c))) && (-1 < iStack_e4))
             && (iStack_e4 < *(int *)(lVar16 + 0x20))) {
            lStack_98 = *(longlong *)(lVar16 + 0x10);
            iStack_e0 = 0;
            lStack_c8 = (longlong)(int)(*(int *)(lVar16 + 0x1c) * iStack_e4 + uVar10);
            if (0 < *(short *)(lStack_98 + lStack_c8 * 4)) {
              do {
                sVar14 = *(short *)(lStack_98 + 2 + lStack_c8 * 4) + (short)iStack_e0;
                lVar6 = *(longlong *)(lVar16 + 8) + (longlong)sVar14 * 0x28;
                cVar1 = *(char *)(*(longlong *)(lVar16 + 8) + 0x24 + (longlong)sVar14 * 0x28);
                if ((cVar1 < '\x03') && (*(float *)(lVar6 + 0x20) != 0.0)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                bVar17 = *(byte *)(lVar6 + 0x25) & 1;
                if ((bVar2) && (cVar12 = '\0', '\0' < cVar1)) {
                  do {
                    sVar11 = *(short *)(lVar6 + (longlong)cVar12 * 2);
                    lVar7 = *(longlong *)(lVar16 + 8) + (longlong)sVar11 * 0x28;
                    bVar13 = *(byte *)(lVar7 + 0x25) & 1;
                    if ((bVar17 != 0) || (bVar13 == 0)) {
                      if (('\x02' < *(char *)(lVar7 + 0x24)) ||
                         (*(float *)(*(longlong *)(lVar16 + 8) + 0x20 + (longlong)sVar11 * 0x28) ==
                          0.0)) {
                        psVar5 = (short *)func_0x00014031c3b0(param_1,auStack_d8,sVar14,sVar11,
                                                              param_3);
                        sVar11 = *psVar5;
                        lVar7 = *(longlong *)(lVar16 + 8) + (longlong)sVar11 * 0x28;
                        bVar13 = *(byte *)(*(longlong *)(lVar16 + 8) + 0x25 +
                                          (longlong)sVar11 * 0x28) & 1;
                        if ((bVar13 != 0) && (bVar17 == 0)) goto LAB_14031c262;
                      }
                      uStack_c0 = *(undefined4 *)(lVar7 + 8);
                      uStack_bc = *(undefined4 *)(lVar7 + 0xc);
                      uStack_b8 = *(undefined4 *)(lVar7 + 0x10);
                      uStack_b4 = *(undefined4 *)(lVar6 + 8);
                      uStack_b0 = *(undefined4 *)(lVar6 + 0xc);
                      uStack_ac = *(undefined4 *)(lVar6 + 0x10);
                    /* closest point on edge A-B to the anchor -> fStack_a8 */
                      func_0x0001400e0bd0(lVar16 + 8,&uStack_b4,&uStack_c0,param_2,&fStack_a8);
                      fVar18 = param_2[1] - fStack_a4;
                    /* if |anchor.y - point.y| < param_6 (height tolerance: 3 m, 6 m, FLT_MAX) */
                      if (ABS(fVar18) < param_6) {
                        fVar18 = (*param_2 - fStack_a8) * (*param_2 - fStack_a8) + fVar18 * fVar18 +
                                 (param_2[2] - fStack_a0) * (param_2[2] - fStack_a0);
                    /* if node A or node B has +0x25 bit 0 set: squared distance += 225 m^2 */
                        if ((bVar17 != 0) || (bVar13 != 0)) {
                          fVar18 = fVar18 + _DAT_1411cdef4;
                        }
                    /* if closer than the best so far (starts at FLT_MAX) */
                        if (fVar18 < fVar19) {
                          *param_4 = sVar14;
                          *param_5 = sVar11;
                          fVar19 = fVar18;
                        }
                      }
                    }
LAB_14031c262:
                    cVar12 = cVar12 + '\x01';
                  } while (cVar12 < *(char *)(lVar6 + 0x24));
                }
                iStack_e0 = iStack_e0 + 1;
              } while (iStack_e0 < *(short *)(lStack_98 + lStack_c8 * 4));
              iVar15 = iStack_d4;
              uVar10 = uStack_dc;
            }
          }
          uStack_dc = uVar10 + 1;
          uVar8 = (ulonglong)uStack_dc;
        } while ((int)uStack_dc <= iVar15);
        uVar8 = (ulonglong)uStack_d0;
      }
      iStack_e4 = iStack_e4 + 1;
    } while (iStack_e4 <= (int)uStack_cc);
  }
  sVar14 = *param_4;
  if ((sVar14 == -1) || (sVar11 = *param_5, sVar11 == -1)) {
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  else {
    lVar16 = *(longlong *)(lVar16 + 8);
    lVar6 = (longlong)sVar14;
    lVar7 = (longlong)sVar11;
                    /* if (B - A) . param_3 < 0: swap A and B, so the edge points along param_3 */
    if ((*(float *)(lVar16 + 0xc + lVar7 * 0x28) - *(float *)(lVar16 + 0xc + lVar6 * 0x28)) *
        param_3[1] +
        (*(float *)(lVar16 + 8 + lVar7 * 0x28) - *(float *)(lVar16 + 8 + lVar6 * 0x28)) * *param_3 +
        (*(float *)(lVar16 + 0x10 + lVar7 * 0x28) - *(float *)(lVar16 + 0x10 + lVar6 * 0x28)) *
        param_3[2] < 0.0) {
      *param_4 = sVar11;
      *param_5 = sVar14;
    }
    uVar8 = CONCAT71((int7)(char)((ushort)sVar11 >> 8),1);
  }
  return uVar8;
}


/*
 * exe+3079860
 *
 * Racer vs wrecked racer (param_4): crash contact only if the closing speed along your nose > 44.704 m/s (100 mph), or > 8.9408 m/s (20 mph) for AI cars (role 2). Entry: 1404B6BE0.
 */


undefined8 *
CrashParams_CarVsWreck(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  longlong lVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_68 [96];
  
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
  uVar7 = uRam0000000140de599c;
  uVar6 = uRam0000000140de5998;
  uVar5 = uRam0000000140de5994;
  uVar4 = _DAT_140de5990;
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
  *(undefined2 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0xe) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0x74) = uVar5;
  *(undefined4 *)(param_2 + 0xf) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x7c) = uVar7;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0;
  cVar8 = Car_IsRole(param_3,2);
  if ((cVar8 == '\0') || (cVar8 = Car_IsRole(param_4,2), cVar8 == '\0')) {
    uVar10 = _DAT_1411d2694;
  }
  else {
    uVar10 = _DAT_1411d2698;
  }
  *(undefined4 *)(param_2 + 0x12) = uVar10;
  uVar2 = uRam0000000140def9cc;
  uVar1 = uRam0000000140def9c8;
  uVar10 = uRam0000000140def9c4;
  if ((*(char *)(param_3 + 0x3bf9) != '\0') || (*(char *)(param_4 + 0x3bf9) != '\0')) {
    *(undefined4 *)(param_2 + 0xc) = _DAT_140def9c0;
    *(undefined4 *)((longlong)param_2 + 100) = uVar10;
    *(undefined4 *)(param_2 + 0xd) = uVar1;
    *(undefined4 *)((longlong)param_2 + 0x6c) = uVar2;
  }
  cVar8 = Car_IsRole(param_3,1);
  if (((cVar8 == '\0') && (*(char *)(param_3 + 0x3bf3) == '\0')) &&
     (*(char *)(param_3 + 0x3bf4) != '\0')) {
    lVar9 = *(longlong *)(param_4 + 0x10 + (longlong)*(int *)(param_4 + 0x354) * 8);
    if ((*(byte *)(lVar9 + 0xf4) & 1) == 0) {
      fVar14 = *(float *)(lVar9 + 0x40);
      fVar15 = *(float *)(lVar9 + 0x44);
      fVar16 = *(float *)(lVar9 + 0x48);
    }
    else {
      fVar14 = 0.0;
      fVar15 = 0.0;
      fVar16 = 0.0;
    }
    lVar9 = *(longlong *)(param_3 + 0x10 + (longlong)*(int *)(param_3 + 0x354) * 8);
    if ((*(byte *)(lVar9 + 0xf4) & 1) == 0) {
      fVar11 = *(float *)(lVar9 + 0x40);
      fVar12 = *(float *)(lVar9 + 0x44);
      fVar13 = *(float *)(lVar9 + 0x48);
    }
    lVar9 = func_0x000140171950(param_3,auStack_68);
    _DAT_142bd7aaa = 0xffffffffa20f9090;
    fVar11 = (*(float *)(lVar9 + 0x28) * fVar13 + *(float *)(lVar9 + 0x24) * fVar12 +
             *(float *)(lVar9 + 0x20) * fVar11) -
             (*(float *)(lVar9 + 0x28) * fVar16 + *(float *)(lVar9 + 0x24) * fVar15 +
             *(float *)(lVar9 + 0x20) * fVar14);
                    /* if 44.704 m/s (100 mph) < v_car . nose_car - v_wreck . nose_car, or AI car
                       (role 2) and 8.9408 m/s (20 mph) < it -> crash contact on */
    if ((_DAT_140df6af0 < fVar11) ||
       ((cVar8 = Car_IsRole(param_3,2), cVar8 != '\0' && (_DAT_140e4a490 < fVar11)))) {
      *(ushort *)(param_2 + 0x13) = _DAT_153abe7c8 ^ 0x2565;
      cVar8 = Car_IsRole(param_3,2);
      if (cVar8 != '\0') {
        *(undefined4 *)(param_2 + 0x12) = _DAT_1411d2698;
      }
    }
  }
  return param_2;
}
