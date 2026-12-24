#include "../../ghidra_types.h"

/*
 * exe+30B8F10
 *
 * Writes the damage wreck type to car+3BE8.
 */


void Wreck_SetType(longlong param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x3be8) != param_2) {
    uVar2 = *(undefined4 *)(param_1 + 0x2188);
    puVar6 = (undefined8 *)0x0;
    *(int *)(param_1 + 0x3be8) = param_2;
    lVar4 = _DAT_141288a00;
    iVar3 = *(int *)(_DAT_141288a00 + 0x10);
    lVar7 = (longlong)iVar3;
    if (iVar3 < *(int *)(_DAT_141288a00 + 0x14)) {
      uVar5 = *(int *)(_DAT_141288a00 + 0x28) + 0xfU & 0xfffffff0;
      iVar1 = uVar5 + 0x18;
      if (iVar1 <= *(int *)(_DAT_141288a00 + 0x2c)) {
        puVar6 = (undefined8 *)((longlong)(int)uVar5 + *(longlong *)(_DAT_141288a00 + 0x30));
        *(int *)(_DAT_141288a00 + 0x10) = iVar3 + 1;
        *(int *)(lVar4 + 0x28) = iVar1;
        *(undefined8 **)(*(longlong *)(lVar4 + 0x18) + lVar7 * 0x10) = puVar6;
        *(undefined4 *)(*(longlong *)(lVar4 + 0x18) + 8 + lVar7 * 0x10) = 0x18;
        if (*(longlong *)(lVar4 + 0x20) != 0) {
          *(undefined4 *)(*(longlong *)(lVar4 + 0x20) + lVar7 * 4) = 0xffffffff;
        }
      }
    }
    *puVar6 = CONCAT44(uStack_24,0x19);
    puVar6[1] = 0;
    puVar6[2] = CONCAT44(param_2,uVar2);
  }
  return;
}

