#include "../../ghidra_types.h"

/*
 * exe+295B4B0
 *
 * Wreck start: respawn speed = 0.75 x pre-crash speed (14295B6BF). AI cars (role 2) skip the crash camera.
 */


void Wreck_OnBegin(longlong *param_1,longlong param_2,int param_3,int param_4,int param_5,
                  undefined1 param_6)

{
  longlong *plVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined8 uStackX_8;
  undefined4 auStackX_18 [4];
  undefined1 auStack_48 [32];
  
  lVar11 = (longlong)param_3;
  if ((param_4 != 2) && ((param_4 != 1 || (*(char *)(lVar11 + 0x5f0 + (longlong)param_1) == '\0'))))
  {
    func_0x000140254ee0(*(undefined8 *)(*param_1 + 0x239e8),auStackX_18,param_3,param_6);
    lVar3 = *param_1;
    uStackX_8 = 0xffffffffffffffef;
    func_0x0001402ee8a0(lVar3 + 0x101440,&uStackX_8);
    func_0x0001402ed5f0(lVar3 + 0x101450,auStackX_18[0],0,0,param_3,0,1,0,0,0);
  }
  *(undefined1 *)(lVar11 + 0x5e0 + (longlong)param_1) = 1;
  puVar10 = (undefined4 *)func_0x0001402402f0(param_2,auStack_48);
  uVar6 = puVar10[1];
  uVar7 = puVar10[2];
  uVar8 = puVar10[3];
  plVar1 = param_1 + (lVar11 + 0x4a) * 2;
  *(undefined4 *)plVar1 = *puVar10;
  *(undefined4 *)((longlong)plVar1 + 4) = uVar6;
  *(undefined4 *)(plVar1 + 1) = uVar7;
  *(undefined4 *)((longlong)plVar1 + 0xc) = uVar8;
  puVar10 = (undefined4 *)func_0x0001402407c0(param_2,auStack_48);
  uVar6 = puVar10[1];
  uVar7 = puVar10[2];
  uVar8 = puVar10[3];
  plVar1 = param_1 + (lVar11 + 0x52) * 2;
  *(undefined4 *)plVar1 = *puVar10;
  *(undefined4 *)((longlong)plVar1 + 4) = uVar6;
  *(undefined4 *)(plVar1 + 1) = uVar7;
  *(undefined4 *)((longlong)plVar1 + 0xc) = uVar8;
  *(undefined4 *)((longlong)param_1 + lVar11 * 4 + 0x5c0) = 0;
  if (param_4 == 1) {
    *(undefined4 *)((longlong)param_1 + lVar11 * 4 + 0x5a0) = 0;
    return;
  }
  lVar12 = (longlong)param_5;
  lVar3 = *(longlong *)(_DAT_14129c508 + 8);
  fVar13 = _DAT_1411c8eb4;
  if (-1 < *(int *)(lVar3 + 0x44520 + lVar12 * 4)) {
    lVar4 = *(longlong *)
             (*(longlong *)(lVar3 + 0x428c0) + 8 +
             (longlong)*(int *)(lVar3 + 0x44520 + lVar12 * 4) * 0x10);
    if ((*(char *)(lVar4 + 0x3bfb) == '\0') || (1 < *(int *)(lVar3 + 0x160 + lVar12 * 0x30) - 3U)) {
      fVar13 = *(float *)(lVar4 + 0x3ac0) * *(float *)(lVar4 + 0x3ac0);
      fVar15 = *(float *)(lVar4 + 0x3ac4) * *(float *)(lVar4 + 0x3ac4);
      fVar16 = *(float *)(lVar4 + 0x3ac8) * *(float *)(lVar4 + 0x3ac8);
      auVar14._0_4_ = fVar16 + fVar15 + fVar13;
      auVar14._4_4_ = fVar13 + fVar13 + fVar15;
      auVar14._8_4_ = fVar13 + fVar13 + fVar16;
      auVar14._12_4_ = fVar13 + fVar13 + *(float *)(lVar4 + 0x3acc) * *(float *)(lVar4 + 0x3acc);
      auVar17._4_4_ = auVar14._0_4_;
      auVar17._0_4_ = auVar14._0_4_;
      auVar17._8_4_ = auVar14._0_4_;
      auVar17._12_4_ = auVar14._0_4_;
      auVar17 = sqrtps(auVar14,auVar17);
      fVar13 = auVar17._0_4_ * _DAT_140f28170;
    }
    else {
      pfVar2 = (float *)(lVar3 + 0x140 + lVar12 * 0x30);
      fVar13 = pfVar2[2] * pfVar2[2] + pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2;
      auVar5._4_4_ = fVar13;
      auVar5._0_4_ = fVar13;
      auVar5._8_4_ = fVar13;
      auVar5._12_4_ = fVar13;
      auVar17 = sqrtps(ZEXT416((uint)_DAT_1411c8eb4),auVar5);
      fVar13 = auVar17._0_4_ * _DAT_140f28170;
    }
  }
  cVar9 = func_0x0001402b0ea0(*param_1);
  if (cVar9 == '\0') {
                    /* respawn speed = 0.75 x pre-crash speed */
    fVar13 = _DAT_1411c8eb8 * fVar13;
  }
  else {
    fVar13 = _DAT_140df6518;
  }
  *(float *)((longlong)param_1 + lVar11 * 4 + 0x5a0) = fVar13;
  func_0x000140312930(*param_1 + 0x7be60,param_5,1);
  *(undefined1 *)(param_2 + 0x998) = 1;
  return;
}

