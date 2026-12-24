#include "../../ghidra_types.h"

/*
 * exe+4C3240
 *
 * Walks the physics contacts and sends them to car-traffic or car-car handling.
 */


void Contacts_GatherVehicle(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  
  lVar2 = *param_1;
  iVar1 = *(int *)(lVar2 + 0x688);
  if (0 < (longlong)iVar1) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(*param_1 + 0x2e0) + lVar8 * 8);
      if (*(char *)(lVar3 + 0x5a) != '\0') {
        puVar4 = *(undefined8 **)
                  (lVar2 + 0x41800 +
                  (longlong)*(int *)(lVar2 + 0x41970 + (longlong)*(int *)(lVar3 + 0x50) * 4) * 8);
        puVar5 = *(undefined8 **)
                  (lVar2 + 0x41800 +
                  (longlong)*(int *)(lVar2 + 0x41970 + (longlong)*(int *)(lVar3 + 0x54) * 4) * 8);
        cVar6 = (**(code **)*puVar4)(puVar4,0x1411d25f0);
        cVar7 = (**(code **)*puVar5)(puVar5,0x1411d25f0);
        if ((cVar6 != '\0') && (cVar7 != '\0')) {
          cVar6 = (**(code **)*puVar4)(puVar4,&DAT_1411d2ac8);
          cVar7 = (**(code **)*puVar5)(puVar5,&DAT_1411d2ac8);
          if (cVar6 == cVar7) {
            if (cVar6 != '\0') {
              func_0x0001404c35d0(param_1,lVar3,puVar4,puVar5,param_2);
            }
          }
          else {
            func_0x0001404c3390(param_1,param_2,lVar3,puVar4,puVar5,cVar6);
          }
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar1);
  }
  return;
}

