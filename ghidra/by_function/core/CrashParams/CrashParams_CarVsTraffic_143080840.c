#include "../../ghidra_types.h"

/*
 * exe+3080840
 *
 * Racer vs traffic: crash contact only if the closing speed along your nose > 44.704 m/s (100 mph).
 *
 * threshold: 143080A96
 */


undefined4 *
CrashParams_CarVsTraffic(longlong param_1,undefined4 *param_2,longlong param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  char cVar12;
  longlong lVar13;
  uint uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_88 [128];
  
  fVar22 = 0.0;
  fVar23 = 0.0;
  fVar24 = 0.0;
  uVar7 = *(undefined8 *)(*(longlong *)(param_3 + 0x338) + 0x48);
  *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(*(longlong *)(param_3 + 0x338) + 0x40);
  *(undefined8 *)(param_2 + 0x1e) = uVar7;
  lVar13 = *(longlong *)(param_3 + 0x338);
  fVar19 = *(float *)(lVar13 + 0x30);
  fVar20 = *(float *)(lVar13 + 0x34);
  fVar21 = *(float *)(lVar13 + 0x38);
  uVar15 = *(undefined4 *)(lVar13 + 0x3c);
  param_2[0x20] = fVar19;
  param_2[0x21] = fVar20;
  param_2[0x22] = fVar21;
  param_2[0x23] = uVar15;
  lVar13 = *(longlong *)(param_3 + 0x10);
  fVar16 = 0.0 - *(float *)(lVar13 + 0x90);
  fVar17 = 0.0 - *(float *)(lVar13 + 0x94);
  fVar18 = 0.0 - *(float *)(lVar13 + 0x98);
  fVar1 = *(float *)(lVar13 + 0x80);
  fVar2 = *(float *)(lVar13 + 0x84);
  fVar3 = *(float *)(lVar13 + 0x88);
  fVar4 = *(float *)(lVar13 + 0x70);
  fVar5 = *(float *)(lVar13 + 0x74);
  fVar6 = *(float *)(lVar13 + 0x78);
  param_2[0x20] =
       *(float *)(lVar13 + 0x60) * fVar16 +
       *(float *)(lVar13 + 0x68) * fVar18 + *(float *)(lVar13 + 100) * fVar17 +
       *(float *)(lVar13 + 0x60) * fVar19 + *(float *)(lVar13 + 100) * fVar20 +
       *(float *)(lVar13 + 0x68) * fVar21;
  param_2[0x21] =
       fVar4 * fVar16 + fVar6 * fVar18 + fVar5 * fVar17 + fVar4 * fVar19 + fVar5 * fVar20 +
       fVar6 * fVar21;
  param_2[0x22] =
       fVar1 * fVar16 + fVar3 * fVar18 + fVar2 * fVar17 + fVar1 * fVar19 + fVar2 * fVar20 +
       fVar3 * fVar21;
  param_2[0x23] =
       fVar16 * 0.0 + fVar18 * 0.0 + fVar17 * 0.0 + fVar19 * 0.0 + fVar20 * 0.0 + fVar21 * 0.0;
  if ((*(char *)(param_3 + 0x3bfa) == '\0') && (*(char *)(param_3 + 0x3bfb) == '\0')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x99) = uVar11;
  uVar10 = uRam0000000140df65b8;
  uVar9 = _DAT_140df65b0;
  uVar8 = uRam0000000140de5998;
  uVar7 = _DAT_140de5990;
  if ((*(char *)(param_3 + 0x3bfa) == '\0') && (*(char *)(param_3 + 0x3bfb) == '\0')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  *(undefined1 *)(param_2 + 0x26) = uVar11;
  *(undefined8 *)(param_2 + 8) = uVar7;
  *(undefined8 *)(param_2 + 10) = uVar8;
  *(undefined8 *)(param_2 + 0xc) = uVar7;
  *(undefined8 *)(param_2 + 0xe) = uVar8;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  uVar8 = uRam0000000140e08538;
  uVar7 = _DAT_140e08530;
  *(undefined8 *)(param_2 + 0x14) = uVar9;
  *(undefined8 *)(param_2 + 0x16) = uVar10;
  *(undefined8 *)(param_2 + 0x18) = uVar7;
  *(undefined8 *)(param_2 + 0x1a) = uVar8;
  uVar15 = *(undefined4 *)(param_1 + 0x63c);
  *param_2 = uVar15;
  param_2[1] = uVar15;
  param_2[2] = uVar15;
  param_2[3] = uVar15;
  uVar15 = *(undefined4 *)(param_1 + 0x640);
  param_2[4] = uVar15;
  param_2[5] = uVar15;
  param_2[6] = uVar15;
  param_2[7] = uVar15;
  param_2[0x25] = 0;
  cVar12 = Car_IsRole(param_3,2);
  if (cVar12 == '\0') {
    uVar15 = _DAT_1411d2694;
  }
  else {
    uVar15 = _DAT_1411d2698;
  }
  uVar14 = _DAT_153abe7ca ^ 0x148b4809;
  param_2[0x24] = uVar15;
  cVar12 = Car_IsRole(param_3,uVar14);
  if (((cVar12 == '\0') && (*(char *)(param_3 + 0x3bf3) == '\0')) &&
     (*(char *)(param_3 + 0x3bf4) != '\0')) {
    lVar13 = *(longlong *)(param_4 + 0x10 + (longlong)*(int *)(param_4 + 0x354) * 8);
    if ((*(byte *)(lVar13 + 0xf4) & 1) == 0) {
      fVar19 = *(float *)(lVar13 + 0x40);
      fVar20 = *(float *)(lVar13 + 0x44);
      fVar21 = *(float *)(lVar13 + 0x48);
    }
    else {
      fVar19 = 0.0;
      fVar20 = 0.0;
      fVar21 = 0.0;
    }
    lVar13 = *(longlong *)(param_3 + 0x10 + (longlong)*(int *)(param_3 + 0x354) * 8);
    if ((*(byte *)(lVar13 + 0xf4) & 1) == 0) {
      fVar22 = *(float *)(lVar13 + 0x40);
      fVar23 = *(float *)(lVar13 + 0x44);
      fVar24 = *(float *)(lVar13 + 0x48);
    }
    lVar13 = func_0x000140171950(param_3,auStack_88);
                    /* if 44.704 m/s (100 mph) < v_car . nose_car - v_traffic . nose_car ->
                       crash contact on */
    if (_DAT_140df6af0 <
        (*(float *)(lVar13 + 0x28) * fVar24 + *(float *)(lVar13 + 0x24) * fVar23 +
        *(float *)(lVar13 + 0x20) * fVar22) -
        (*(float *)(lVar13 + 0x28) * fVar21 + *(float *)(lVar13 + 0x24) * fVar20 +
        *(float *)(lVar13 + 0x20) * fVar19)) {
      *(undefined2 *)(param_2 + 0x26) = 0x101;
    }
  }
  return param_2;
}

