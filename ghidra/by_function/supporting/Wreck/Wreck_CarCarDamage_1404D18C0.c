#include "../../ghidra_types.h"

/*
 * exe+4D18C0
 *
 * Car-car hit -> damage.
 */


void Wreck_CarCarDamage(longlong param_1,longlong param_2,float *param_3,int param_4,int param_5,
                       float *param_6)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float *pfVar10;
  int iVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar22;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [160];
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar1 = *(uint *)(param_2 + 0x2188);
  lVar12 = (longlong)((int)uVar1 >> 6);
  uVar2 = *(ulonglong *)(param_1 + 0x4a0 + lVar12 * 8);
  if (((uVar2 == 0) || ((uVar2 >> ((ulonglong)(uVar1 & 0xff) & 0x3f) & 1) == 0)) ||
     (3 < *(int *)(param_1 + 0x88 + (longlong)(int)uVar1 * 0x90) - 1U)) {
    lVar3 = *(longlong *)
             (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x40) + 8 +
             (longlong)
             *(int *)(*(longlong *)(param_1 + 0x10) + 0x1ca0 + (longlong)(int)param_3[0x14] * 4) *
             0x10);
    fVar16 = *param_6;
    fVar17 = param_6[1];
    fVar18 = param_6[2];
    fVar19 = param_6[3];
    fStack_118 = fVar16;
    fStack_114 = fVar17;
    fStack_110 = fVar18;
    fStack_10c = fVar19;
    if (param_5 != 1) {
      uVar9 = func_0x0001401f50b0(_DAT_14129c4c8,uVar1);
      pfVar10 = (float *)func_0x000140171950(param_2,auStack_d8);
      fVar13 = 0.0 - pfVar10[0xc];
      fVar14 = 0.0 - pfVar10[0xd];
      fVar15 = 0.0 - pfVar10[0xe];
      fVar4 = *param_3;
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      fStack_f8 = *pfVar10 * fVar13 + pfVar10[2] * fVar15 + pfVar10[1] * fVar14 + *pfVar10 * fVar4 +
                  pfVar10[1] * fVar5 + pfVar10[2] * fVar6;
      fStack_f4 = pfVar10[4] * fVar13 + pfVar10[6] * fVar15 + pfVar10[5] * fVar14 +
                  pfVar10[4] * fVar4 + pfVar10[5] * fVar5 + pfVar10[6] * fVar6;
      fStack_f0 = pfVar10[8] * fVar13 + pfVar10[10] * fVar15 + pfVar10[9] * fVar14 +
                  pfVar10[8] * fVar4 + pfVar10[9] * fVar5 + pfVar10[10] * fVar6;
      fStack_ec = fVar13 * 0.0 + fVar15 * 0.0 + fVar14 * 0.0 + fVar4 * 0.0 + fVar5 * 0.0 +
                  fVar6 * 0.0;
      uVar8 = func_0x0001401e07a0(uVar9,&fStack_f8);
      cVar7 = Car_IsRole(param_2,2);
      if ((cVar7 != '\0') && (cVar7 = Car_IsRole(lVar3,2), cVar7 != '\0')) {
        fVar16 = fVar16 * _DAT_1412b2ab0;
        fVar17 = fVar17 * fRam00000001412b2ab4;
        fVar18 = fVar18 * fRam00000001412b2ab8;
        fVar19 = fVar19 * fRam00000001412b2abc;
        fStack_118 = fVar16;
        fStack_114 = fVar17;
        fStack_110 = fVar18;
        fStack_10c = fVar19;
      }
      fStack_108 = _DAT_140df6ad0;
      fStack_104 = fRam0000000140df6ad4;
      fStack_100 = fRam0000000140df6ad8;
      fStack_fc = fRam0000000140df6adc;
      if (*(char *)(param_3 + 0x15) != '\0') {
        fStack_108 = _DAT_140e08510;
        fStack_104 = fRam0000000140e08514;
        fStack_100 = fRam0000000140e08518;
        fStack_fc = fRam0000000140e0851c;
      }
      fStack_fc = fStack_fc * fVar19;
      fStack_100 = fStack_100 * fVar18;
      fStack_104 = fStack_104 * fVar17;
      fStack_108 = fStack_108 * fVar16;
      uStack_e8 = 0;
      uStack_e0 = 0;
      Damage_Accumulate(param_1,param_2,lVar3,&fStack_108,&fStack_118,&uStack_e8,4,
                        CONCAT44(uVar20,param_5),CONCAT44(uVar21,param_4),CONCAT44(uVar22,uVar8));
    }
    iVar11 = 1;
    *(ulonglong *)(param_1 + 0x4a0 + lVar12 * 8) =
         *(ulonglong *)(param_1 + 0x4a0 + lVar12 * 8) | 1L << (ulonglong)(uVar1 & 0x3f);
    if (0 < param_5) {
      if (param_5 < 3) {
        lVar12 = func_0x0001401f50b0(_DAT_14129c4c8,param_3[0x14]);
        if (((*(int *)(lVar3 + 0x3be8) != 0) || (_DAT_1412b2df0 <= *(float *)(lVar12 + 0x410))) ||
           (*(char *)(lVar12 + 0x1a72) != '\0')) {
          iVar11 = 4;
        }
        else {
          iVar11 = 2;
          if (param_5 == 2) {
            iVar11 = 0;
          }
        }
      }
      else if (param_5 < 5) {
        if (*(int *)(param_2 + 0x3be8) == 0) {
          if (param_5 == 4) {
            iVar11 = 0;
          }
        }
        else {
          iVar11 = 3;
        }
      }
    }
    if ((param_4 == 0) || ((fVar16 < _DAT_1412b2950 && (1 < iVar11 - 3U)))) {
      iVar11 = 0;
    }
    uStack_e8 = *(undefined8 *)param_3;
    uStack_e0 = *(undefined8 *)(param_3 + 2);
    fStack_f8 = 0.0 - param_3[8];
    fStack_f4 = 0.0 - param_3[9];
    fStack_f0 = 0.0 - param_3[10];
    fStack_ec = 0.0 - param_3[0xb];
    func_0x0001404ceae0((longlong)(int)uVar1 * 0x90 + 0x20 + param_1,*(undefined8 *)(param_1 + 0x10)
                        ,4,iVar11,uVar1,param_3[0x14],param_4,&fStack_118,&fStack_f8,&uStack_e8);
  }
  return;
}

