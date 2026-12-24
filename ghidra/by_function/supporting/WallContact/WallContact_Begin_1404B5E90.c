#include "../../ghidra_types.h"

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

