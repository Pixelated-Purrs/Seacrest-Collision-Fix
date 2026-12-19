#include "../ghidra_types.h"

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

