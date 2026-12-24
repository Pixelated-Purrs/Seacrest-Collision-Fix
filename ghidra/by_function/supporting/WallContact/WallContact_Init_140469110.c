#include "../../ghidra_types.h"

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

