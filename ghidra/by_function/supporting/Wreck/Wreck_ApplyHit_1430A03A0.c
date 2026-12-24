#include "../../ghidra_types.h"

/*
 * exe+30A03A0
 *
 * Hit strength x type table -> damage.
 */


void Wreck_ApplyHit(longlong param_1,longlong param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  float *pfVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffffee8;
  uint uVar22;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar23;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [160];
  
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar22 = (uint)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar2 = *(uint *)(param_2 + 0x2188);
  lVar13 = (longlong)((int)uVar2 >> 6);
  uVar4 = *(ulonglong *)(param_1 + 0x4a0 + lVar13 * 8);
  if ((uVar4 != 0) && ((uVar4 >> ((ulonglong)(uVar2 & 0xff) & 0x3f) & 1) != 0)) {
    return;
  }
  fVar17 = *param_4;
  fVar18 = param_4[1];
  fVar19 = param_4[2];
  fVar20 = param_4[3];
  cVar8 = Car_IsRole(param_2,2);
  if (cVar8 != '\0') {
    uVar4 = *(ulonglong *)(param_1 + 0x688 + (longlong)*(int *)(param_2 + 0x2188) * 8);
    if (((uVar4 == (_DAT_153abe80c ^ 0x61bd5041242c8948)) ||
        (iVar3 = *(int *)(param_1 + 0x668 + (longlong)*(int *)(param_2 + 0x2188) * 4),
        lVar10 = func_0x0001405130e0(_DAT_14129c498), iVar3 != *(int *)(param_1 + 0x6c8))) ||
       (_DAT_140df64d0 <= (float)(longlong)(*(longlong *)(lVar10 + 8) - uVar4) * _DAT_140e016cc)) {
      fVar17 = fVar17 * _DAT_1412b2ab0;
      fVar18 = fVar18 * fRam00000001412b2ab4;
      fVar19 = fVar19 * fRam00000001412b2ab8;
      fVar20 = fVar20 * fRam00000001412b2abc;
    }
  }
  uVar11 = func_0x0001401f50b0(_DAT_14129c4c8,uVar2);
  pfVar12 = (float *)func_0x000140171950(param_2,auStack_c8);
  fVar14 = 0.0 - pfVar12[0xc];
  fVar15 = 0.0 - pfVar12[0xd];
  fVar16 = 0.0 - pfVar12[0xe];
  fVar1 = *param_5;
  fVar5 = param_5[1];
  fVar6 = param_5[2];
  fStack_108 = *pfVar12 * fVar14 + pfVar12[2] * fVar16 + pfVar12[1] * fVar15 + *pfVar12 * fVar1 +
               pfVar12[1] * fVar5 + pfVar12[2] * fVar6;
  fStack_104 = pfVar12[4] * fVar14 + pfVar12[6] * fVar16 + pfVar12[5] * fVar15 + pfVar12[4] * fVar1
               + pfVar12[5] * fVar5 + pfVar12[6] * fVar6;
  fStack_100 = pfVar12[8] * fVar14 + pfVar12[10] * fVar16 + pfVar12[9] * fVar15 + pfVar12[8] * fVar1
               + pfVar12[9] * fVar5 + pfVar12[10] * fVar6;
  fStack_fc = fVar14 * 0.0 + fVar16 * 0.0 + fVar15 * 0.0 + fVar1 * 0.0 + fVar5 * 0.0 + fVar6 * 0.0;
  uVar9 = func_0x0001401e07a0(uVar11,&fStack_108);
  _DAT_15ab1fb14 = _DAT_15ab1fb14 & _DAT_15aaad23b;
  fVar1 = *(float *)((longlong)param_3 * 4 + 0x140f1d998);
  uStack_e8 = CONCAT44(fVar1 * fVar18,fVar1 * fVar17);
  uStack_e0 = CONCAT44(fVar1 * fVar20,fVar1 * fVar19);
  uStack_f8 = 0;
  uStack_f0 = 0;
  Damage_Accumulate(param_1,param_2,0,&uStack_e8,&uStack_d8,&uStack_f8,param_3,CONCAT44(uVar21,3),
                    (ulonglong)uVar22 << 0x20,CONCAT44(uVar23,uVar9));
  uVar7 = uRam0000000140de593c;
  uVar9 = uRam0000000140de5938;
  uVar23 = uRam0000000140de5934;
  uVar21 = _DAT_140de5930;
  *(ulonglong *)(param_1 + 0x4a0 + lVar13 * 8) =
       *(ulonglong *)(param_1 + 0x4a0 + lVar13 * 8) | 1L << (uVar2 & 0x3f);
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_f8 = CONCAT44(uVar23,uVar21);
  uStack_f0 = CONCAT44(uVar7,uVar9);
  uStack_d8 = 0;
  uStack_d0 = 0;
  func_0x0001404ceae0((longlong)(int)uVar2 * 0x90 + 0x20 + param_1,*(undefined8 *)(param_1 + 0x10),
                      param_3,0,uVar2,0xffffffff,0,&uStack_d8,&uStack_f8,&uStack_e8);
  return;
}

