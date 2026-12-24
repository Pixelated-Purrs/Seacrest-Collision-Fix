#include "../../ghidra_types.h"

/*
 * exe+1E7BA0
 *
 * Every frame, one ray per car from 0.5 m above the racer position straight down 350 m.
 * Its result is "the surface below the car" in Reset_CheckAll.
 */


void SurfaceProbe_Queue(longlong param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_14129c569 != '\0') {
    cVar3 = func_0x0001401eaff0();
    if (cVar3 != '\0') {
      lVar4 = func_0x0001405130d0(_DAT_14129c498);
      fVar20 = *(float *)(lVar4 + 0x14) * *(float *)(lVar4 + 0x10);
      uStack_48 = CONCAT44(fVar20,fVar20);
      uStack_40 = CONCAT44(fVar20,fVar20);
      func_0x0001401efdf0(param_1);
      func_0x0001401edb90(param_1);
      func_0x0001401f7af0(param_1 + 0x12f10);
      pbVar2 = _DAT_141288a20;
      *_DAT_141288a20 = *_DAT_141288a20 | 8;
      if (*(int *)(param_1 + 0x15410) != -1) {
        func_0x0001401f07a0(param_1,*(int *)(param_1 + 0x15410),*(undefined4 *)(param_1 + 0x15414),1
                           );
      }
      func_0x0001401f7900(param_1,fVar20);
      puVar12 = (undefined4 *)(param_1 + 0x153f0);
      pbVar11 = (byte *)(param_1 + 8);
      iVar8 = 0;
      pcVar6 = (char *)(param_1 + 0x34e7);
      do {
        if (((pcVar6[-1] == '\0') && (*pcVar6 != '\0')) &&
           ((*pbVar11 & (*pbVar11 & 0x74) == 0x74) != 0)) {
          FUN_1401f1630(param_1,iVar8);
          *puVar12 = 2;
          func_0x0001401f0cb0(param_1,iVar8,pbVar2,&uStack_48);
        }
        iVar8 = iVar8 + 1;
        pbVar11 = pbVar11 + 2;
        puVar12 = puVar12 + 1;
        pcVar6 = pcVar6 + 0x1c00;
      } while (iVar8 < 8);
      func_0x0001401ec590(param_1,pbVar2,&uStack_48);
      *pbVar2 = *pbVar2 & 0xf7;
      pbVar2 = _DAT_141288a28;
      pcVar6 = (char *)(param_1 + 0x34e8);
      uVar10 = 0;
      *_DAT_141288a28 = *_DAT_141288a28 | 8;
      do {
        if ((pcVar6[-2] != '\0') && (*pcVar6 != '\0')) {
          plVar1 = *(longlong **)(pbVar2 + 0x10);
                    /* ray start = racer+0xD0 + 0.5 m up */
          fVar16 = _DAT_140e016e0 + *(float *)(pcVar6 + -0x308);
          fVar17 = fRam0000000140e016e4 + *(float *)(pcVar6 + -0x304);
          fVar18 = fRam0000000140e016e8 + *(float *)(pcVar6 + -0x300);
          fVar19 = fRam0000000140e016ec + *(float *)(pcVar6 + -0x2fc);
                    /* query id = 0x10000 | car index */
          pfVar9 = (float *)((longlong)*(int *)((longlong)plVar1 + 0xc) * 0x40 + *plVar1);
                    /* ray end = 350 m below the start */
          fVar20 = fVar16 - _DAT_140e08470;
          fVar13 = fVar17 - fRam0000000140e08474;
          fVar14 = fVar18 - fRam0000000140e08478;
          fVar15 = fVar19 - fRam0000000140e0847c;
          *(int *)((longlong)plVar1 + 0xc) = *(int *)((longlong)plVar1 + 0xc) + 1;
          *pfVar9 = fVar16;
          pfVar9[1] = fVar17;
          pfVar9[2] = fVar18;
          pfVar9[3] = fVar19;
          pfVar9[4] = fVar20;
          pfVar9[5] = fVar13;
          pfVar9[6] = fVar14;
          pfVar9[7] = fVar15;
          pfVar9[8] = (float)(uVar10 & 0xffff | 0x10000);
          pfVar9[9] = 2.8026e-45;
          *(undefined2 *)(pfVar9 + 10) = 0xffff;
          pfVar9[0xb] = 0.0;
          *(undefined1 *)(pfVar9 + 0xc) = 0xff;
        }
        uVar10 = uVar10 + 1;
        pcVar6 = pcVar6 + 0x1c00;
      } while ((int)uVar10 < 8);
      iVar8 = func_0x0001402b3f10(_DAT_14129c4a0);
      if (iVar8 != -1) {
        lVar7 = (longlong)iVar8 * 0x1c00;
        uVar5 = (**(code **)(*(longlong *)(lVar7 + 0x3110 + param_1) + 0x20))
                          (param_1 + 0x3110 + lVar7);
        uStack_48 = 0;
        uStack_40 = 0;
        lVar4 = func_0x0001405130e0(_DAT_14129c498);
        if (*(char *)(lVar4 + 0x1c) != '\0') {
          lVar4 = func_0x0001405130e0(_DAT_14129c498);
          fVar20 = *(float *)(lVar4 + 0x14) * *(float *)(lVar4 + 0x10);
          uStack_48 = CONCAT44(fVar20,fVar20);
          uStack_40 = CONCAT44(fVar20,fVar20);
        }
        puVar12 = (undefined4 *)(lVar7 + 0x31f0 + param_1);
        uStack_38 = *puVar12;
        uStack_34 = puVar12[1];
        uStack_30 = puVar12[2];
        uStack_2c = puVar12[3];
        func_0x0001401f8730(param_1 + 0x13130,uVar5,&uStack_38,&uStack_48,pbVar2 + 8);
      }
      *pbVar2 = *pbVar2 & 0xf7;
    }
  }
  return;
}
