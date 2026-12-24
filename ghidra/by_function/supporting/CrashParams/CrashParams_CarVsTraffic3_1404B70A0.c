#include "../../ghidra_types.h"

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

