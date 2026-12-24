#include "../../ghidra_types.h"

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
