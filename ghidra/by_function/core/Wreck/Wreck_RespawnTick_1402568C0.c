#include "../../ghidra_types.h"

/*
 * exe+2568C0
 *
 * After a wreck: when the timer passes 3.0 s game time, put the car back 50 m ahead.
 * The 0.75 x speed is set in Wreck_OnBegin.
 *
 * 3.0: 140256B24, 50.0: 140256B8F
 */


void Wreck_RespawnTick(longlong *param_1,longlong param_2,int param_3,int param_4)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  undefined8 uStackX_8;
  undefined4 uVar11;
  
  lVar6 = *param_1;
  iVar4 = *(int *)(param_2 + 0x870);
  lVar9 = (longlong)param_3;
  cVar3 = *(char *)(*(longlong *)(lVar6 + 0x239f8) + 0xac + lVar9 * 10);
  if (*(char *)(lVar9 + 0x5e0 + (longlong)param_1) == '\0') {
    if ((cVar3 != '\0') && (iVar4 != 1)) {
      return;
    }
    lVar6 = *(longlong *)
             (*(longlong *)(*(longlong *)(_DAT_14129c508 + 8) + 0x428c0) + 8 +
             (longlong)*(int *)(*(longlong *)(_DAT_14129c508 + 8) + 0x44520 + (longlong)param_4 * 4)
             * 0x10);
    if (*(char *)(lVar6 + 0x3bfb) == '\0') {
      if (*(char *)(lVar6 + 0x3bfa) == '\0') {
        return;
      }
      uVar11 = 0;
    }
    else {
      uVar11 = 1;
    }
    func_0x000140256cc0(param_1,param_2,param_3,iVar4,param_4,uVar11);
    return;
  }
  if (iVar4 != 1) {
    if (iVar4 == 0) {
      if (((*(longlong *)(lVar6 + 0x101670) != 0) &&
          (cVar2 = func_0x0001402ec4b0(lVar6 + 0x101690), cVar2 == '\0')) &&
         (cVar2 = func_0x00014025e430(lVar6 + 0x101450,*(undefined4 *)((longlong)param_1 + 0x49c)),
         cVar2 == '\0')) {
        return;
      }
    }
    else {
      lVar6 = func_0x0001405130d0(_DAT_14129c498);
      if (*(char *)(lVar6 + 0x1c) == '\0') {
        return;
      }
      lVar6 = func_0x0001405130d0(_DAT_14129c498);
      fVar10 = *(float *)(lVar6 + 0x14) * *(float *)(lVar6 + 0x10) +
               *(float *)((longlong)param_1 + lVar9 * 4 + 0x5c0);
      *(float *)((longlong)param_1 + lVar9 * 4 + 0x5c0) = fVar10;
                    /* if wreck timer <= 3.0 s -> return */
      if (fVar10 <= _DAT_1411c8eb0) {
        return;
      }
    }
    if ((cVar3 == '\0') && (*(char *)(lVar9 + 0x5e8 + (longlong)param_1) == '\0')) {
      iVar8 = *(int *)(param_2 + 0x87c);
      lVar6 = *(longlong *)(*param_1 + 0x239f0);
      plVar1 = *(longlong **)(lVar6 + 0xb90 + (longlong)iVar8 * 8);
      if ((plVar1 == (longlong *)0x0) ||
         ((iVar5 = (**(code **)(*plVar1 + 0x18))(), iVar5 != 0 ||
          (cVar3 = func_0x00014024fad0(*(undefined8 *)(lVar6 + 0xb90 + (longlong)iVar8 * 8)),
          cVar3 == '\0')))) {
                    /* 50 m ahead along the road network, see Respawn_PlaceOnRoad */
        func_0x00014031a8c0(*param_1 + 0x31240,param_3,param_1 + lVar9 * 2 + 0x94,
                            param_1 + lVar9 * 2 + 0xa4,
                            *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5a0),_DAT_1411c8ea4,0,
                            0x76);
        if (iVar4 == 2) {
          *(undefined1 *)(lVar9 + 0x5e8 + (longlong)param_1) = 1;
        }
        else if (iVar4 == 0) {
          lVar6 = func_0x0001405130e0(_DAT_14129c498);
          uStackX_8 = *(undefined8 *)(lVar6 + 8);
          func_0x0001403136a0(*param_1 + 0x7bf60,param_1 + lVar9 * 2 + 0x94,_DAT_140e172cc,
                              &uStackX_8,1);
          func_0x000140312890(*param_1 + 0x7be60,param_4);
        }
      }
    }
    cVar3 = func_0x000140234970(*param_1 + 0x1ed40);
    if (cVar3 != '\0') {
      func_0x0001403125f0(*param_1 + 0x7be60,param_4);
    }
    func_0x000140312930(*param_1 + 0x7be60,param_4,0);
    if ((iVar4 == 2) && (*(char *)(lVar9 + 0x31248 + *param_1) != '\0')) {
      return;
    }
    func_0x000140256f90(param_1,param_3);
    return;
  }
  *(undefined1 *)(lVar9 + 0x5e0 + (longlong)param_1) = 0;
  iVar4 = func_0x000140244840(*param_1 + 0x1170);
  if (param_3 == iVar4) {
    lVar6 = *(longlong *)(*param_1 + 0x101670);
    if (lVar6 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((ulonglong)*(uint *)(*param_1 + 0x101678) + 0x1c +
                      *(longlong *)(lVar6 + 0x28));
    }
    if ((iVar4 == _DAT_1411c90c8) || (iVar4 == _DAT_1411c9120)) {
LAB_140256aa6:
      cVar3 = '\x01';
      goto LAB_140256a50;
    }
    if (_DAT_141273c10 != param_1[0x8e]) {
      iVar8 = 0;
      lVar6 = *(longlong *)
               ((ulonglong)*(uint *)(param_1 + 0x8f) + 0x50 + *(longlong *)(param_1[0x8e] + 0x28));
      if (0 < *(int *)(lVar6 + 0x68)) {
        piVar7 = *(int **)(lVar6 + 0x60);
        do {
          if (*piVar7 == iVar4) goto LAB_140256aa6;
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < *(int *)(lVar6 + 0x68));
      }
      iVar8 = 0;
      if (0 < *(int *)(lVar6 + 0x58)) {
        piVar7 = *(int **)(lVar6 + 0x50);
        do {
          if (*piVar7 == iVar4) goto LAB_140256aa6;
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < *(int *)(lVar6 + 0x58));
      }
    }
  }
  cVar3 = *(char *)(lVar9 + 0x5e0 + (longlong)param_1);
LAB_140256a50:
  *(undefined1 *)(lVar9 + 0x5e0 + (longlong)param_1) = 1;
  if (cVar3 == '\0') {
    *(undefined1 *)(lVar9 + 0x5e0 + (longlong)param_1) = 0;
    *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5a0) = 0;
    *(undefined4 *)((longlong)param_1 + lVar9 * 4 + 0x5c0) = 0;
    *(undefined1 *)(lVar9 + 0x5e8 + (longlong)param_1) = 0;
    if (*(char *)(lVar9 * 0xb50 + 0x1b11 + *param_1) != '\0') {
      *(undefined1 *)(lVar9 * 0xb50 + 0x1b18 + *param_1) = 0;
    }
  }
  return;
}

