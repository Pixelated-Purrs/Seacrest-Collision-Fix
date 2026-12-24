#include "../../ghidra_types.h"

/*
 * exe+3078DB0
 *
 * Racer vs racer: the same 100 mph rule as traffic, checked from both cars' side.
 */


undefined8 *
CrashParams_CarVsCar(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_78 [112];
  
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
  uVar4 = uRam0000000140de5998;
  uVar3 = _DAT_140de5990;
  *(undefined2 *)(param_2 + 0x13) = 0;
  param_2[0xe] = uVar3;
  param_2[0xf] = uVar4;
  uVar6 = uRam0000000140e0209c;
  uVar2 = uRam0000000140e02098;
  uVar1 = uRam0000000140e02094;
  uVar10 = _DAT_140e02090;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0xc) = uVar10;
  *(undefined4 *)((longlong)param_2 + 100) = uVar1;
  *(undefined4 *)(param_2 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x94) = 2;
  /* everything above only fills default contact parameters */
  /* angle factor for the frontal-hit test in CrashContact_Mark: 0.9 if either car is role 1, 0.7 if
     both are AI, else 0.55 */
  cVar7 = Car_IsRole(param_3,1);
  if ((cVar7 == '\0') && (cVar7 = Car_IsRole(param_4,1), cVar7 == '\0')) {
    cVar7 = Car_IsRole(param_3,2);
    if ((cVar7 == '\0') || (cVar7 = Car_IsRole(param_4,2), cVar7 == '\0')) {
      uVar10 = _DAT_1411d2694;
    }
    else {
      uVar10 = _DAT_1411d2698;
    }
  }
  else {
    uVar10 = _DAT_1411d269c;
  }
  *(undefined4 *)(param_2 + 0x12) = uVar10;
  uVar2 = uRam0000000140de597c;
  uVar1 = uRam0000000140de5978;
  uVar10 = uRam0000000140de5974;
  /* if either car has +3BF5 set (unknown) -> +0x60 = 0.5 */
  if ((*(char *)(param_3 + 0x3bf5) != '\0') || (*(char *)(param_4 + 0x3bf5) != '\0')) {
    *(undefined4 *)(param_2 + 0xc) = _DAT_140de5970;
    *(undefined4 *)((longlong)param_2 + 100) = uVar10;
    *(undefined4 *)(param_2 + 0xd) = uVar1;
    *(undefined4 *)((longlong)param_2 + 0x6c) = uVar2;
  }
  /* if neither car is in respawn protection (3BF3) and both can wreck (3BF4) -> go on, else no wreck */
  if ((((*(char *)(param_3 + 0x3bf3) == '\0') && (*(char *)(param_3 + 0x3bf4) != '\0')) &&
      (*(char *)(param_4 + 0x3bf3) == '\0')) && (*(char *)(param_4 + 0x3bf4) != '\0')) {
    /* X = the car that is not role 1; both role 1 -> no wreck */
    cVar7 = Car_IsRole(param_3,1);
    if (cVar7 == '\0') {
      lVar9 = param_3;
    }
    else {
      cVar7 = Car_IsRole(param_4,_DAT_153abe7c4 ^ 0x8d48241d);
      if (cVar7 != '\0') {
        return param_2;
      }
      lVar9 = param_4;
      param_4 = param_3;
    }
    if ((lVar9 != 0) && (param_4 != 0)) {
      lVar8 = *(longlong *)(lVar9 + 0x10 + (longlong)*(int *)(lVar9 + 0x354) * 8);
      if ((*(byte *)(lVar8 + 0xf4) & 1) == 0) {
        fVar15 = *(float *)(lVar8 + 0x40);
        fVar17 = *(float *)(lVar8 + 0x44);
        fVar19 = *(float *)(lVar8 + 0x48);
      }
      else {
        fVar15 = 0.0;
        fVar17 = 0.0;
        fVar19 = 0.0;
      }
      lVar8 = *(longlong *)(param_4 + 0x10 + (longlong)*(int *)(param_4 + 0x354) * 8);
      if ((*(byte *)(lVar8 + 0xf4) & 1) == 0) {
        fVar14 = *(float *)(lVar8 + 0x40);
        fVar16 = *(float *)(lVar8 + 0x44);
        fVar18 = *(float *)(lVar8 + 0x48);
      }
      else {
        fVar14 = 0.0;
        fVar16 = 0.0;
        fVar18 = 0.0;
      }
      /* body velocity (0 if body +0xF4 bit 0 is set) */
      lVar8 = func_0x000140171950(lVar9,auStack_78);
      fVar5 = _DAT_140df6af0;
      /* if 44.704 m/s (100 mph) < v_X . nose_X - v_Y . nose_X -> crash contact on (+0x99) */
      if (_DAT_140df6af0 <
          (*(float *)(lVar8 + 0x28) * fVar19 + *(float *)(lVar8 + 0x24) * fVar17 +
          *(float *)(lVar8 + 0x20) * fVar15) -
          (*(float *)(lVar8 + 0x28) * fVar18 + *(float *)(lVar8 + 0x24) * fVar16 +
          *(float *)(lVar8 + 0x20) * fVar14)) {
        *(undefined1 *)((longlong)param_2 + 0x99) = 1;
        *(bool *)(param_2 + 0x13) = lVar9 == param_3;
      }
      lVar8 = *(longlong *)(param_4 + 0x10 + (longlong)*(int *)(param_4 + 0x354) * 8);
      if ((*(byte *)(lVar8 + 0xf4) & 1) == 0) {
        fVar15 = *(float *)(lVar8 + 0x40);
        fVar17 = *(float *)(lVar8 + 0x44);
        fVar19 = *(float *)(lVar8 + 0x48);
      }
      else {
        fVar15 = 0.0;
        fVar17 = 0.0;
        fVar19 = 0.0;
      }
      lVar9 = *(longlong *)(lVar9 + 0x10 + (longlong)*(int *)(lVar9 + 0x354) * 8);
      if ((*(byte *)(lVar9 + 0xf4) & 1) == 0) {
        fVar11 = *(float *)(lVar9 + 0x40);
        fVar12 = *(float *)(lVar9 + 0x44);
        fVar13 = *(float *)(lVar9 + 0x48);
      }
      /* if 44.704 < the closing speed along Y's nose -> same, from Y's side */
      lVar9 = func_0x000140171950(param_4,auStack_78);
      if (fVar5 < (*(float *)(lVar9 + 0x28) * fVar19 + *(float *)(lVar9 + 0x24) * fVar17 +
                  *(float *)(lVar9 + 0x20) * fVar15) -
                  (*(float *)(lVar9 + 0x28) * fVar13 + *(float *)(lVar9 + 0x24) * fVar12 +
                  *(float *)(lVar9 + 0x20) * fVar11)) {
        *(undefined1 *)((longlong)param_2 + 0x99) = 1;
        *(bool *)(param_2 + 0x13) = param_4 == param_3;
      }
    }
  }
  /* Only decides whether the contact can wreck. Frontal test: CrashContact_Mark. The slower car
     wrecks: Wreck_ProcessCollisions. */
  return param_2;
}

