#include "../../ghidra_types.h"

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

