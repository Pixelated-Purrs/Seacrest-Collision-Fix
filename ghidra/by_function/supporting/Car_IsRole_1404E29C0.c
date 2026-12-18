#include "../ghidra_types.h"  /* types only; for reading, does not compile */

/*
 * exe+4E29C0
 *
 * Returns whether the car's player slot has the given role (slot +0x880).
 */


bool Car_IsRole(longlong param_1,int param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  uVar1 = _DAT_14129c4c8;
  cVar2 = func_0x0001401f4ea0(_DAT_14129c4c8,*(undefined4 *)(param_1 + 0x2188));
  if (cVar2 != '\0') {
    lVar4 = func_0x0001401f50b0(uVar1,*(undefined4 *)(param_1 + 0x2188));
    if (*(int *)(lVar4 + 0x19a8) != -1) {
      lVar4 = func_0x0001401f50b0(_DAT_14129c4c8,*(undefined4 *)(param_1 + 0x2188));
      iVar3 = func_0x0001402b44b0(_DAT_14129c4a0,*(undefined4 *)(lVar4 + 0x19a8));
      return iVar3 == param_2;
    }
  }
  return false;
}

