#include "../../ghidra_types.h"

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

