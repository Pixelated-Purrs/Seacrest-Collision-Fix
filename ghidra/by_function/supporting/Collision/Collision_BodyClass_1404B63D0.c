#include "../../ghidra_types.h"

/*
 * exe+4B63D0
 *
 * Body class for the collision pair table: 0 racer, 1 wrecked racer, 2 traffic car, 3 police roadblock car, 4 other.
 */


int Collision_BodyClass(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)*param_2)(param_2,&DAT_1411d2ac8);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)*param_2)(param_2,&DAT_1411d2ab0);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)*param_2)(param_2,0x1411d25e0);
      return 5 - (uint)(cVar1 != '\0');
    }
    cVar1 = (*(code *)((undefined8 *)*param_2)[0xf])();
    return (cVar1 != '\0') + 2;
  }
  if ((((int)param_2[0x77d] == 0) && (*(char *)((longlong)param_2 + 0x3bfa) == '\0')) &&
     (*(char *)((longlong)param_2 + 0x3bfb) == '\0')) {
    return 0;
  }
  return 1;
}

