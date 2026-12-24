#include "../../ghidra_types.h"

/*
 * exe+30AFA80
 *
 * On spawn and respawn: clears the wreck flags, sets respawn protection and wall-wreckable.
 */


void Car_ResetWreckState(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,int param_8,
                        undefined1 param_9,longlong param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  thunk_FUN_143063500(uStack_38,&uStack_38,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10);
  uVar10 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x14e8);
  uVar5 = *(undefined8 *)(param_1 + 0x1618);
  uStack_38 = *(undefined4 *)
               ((ulonglong)*(uint *)(param_1 + 0x1100) + 0x34 +
               *(longlong *)(*(longlong *)(param_1 + 0x10f8) + 0x28));
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
  uVar9 = thunk_FUN_143076d70(param_10 + 0x80,*(undefined8 *)(param_1 + 0x1288),
                              *(undefined8 *)(param_1 + 0x13b8),uVar10,&uStack_38);
  *(undefined8 *)(param_1 + 0x3a38) = uVar9;
  uStack_38 = *(undefined4 *)
               ((ulonglong)*(uint *)(param_1 + 0x1100) + 0x48 +
               *(longlong *)(*(longlong *)(param_1 + 0x10f8) + 0x28));
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
  uVar10 = thunk_FUN_143076d70(param_10 + 0x80,uVar4,uVar5,uVar10,&uStack_38);
  lVar11 = *(longlong *)(param_1 + 0x3a38);
  *(undefined8 *)(param_1 + 0x3a40) = uVar10;
  *(longlong *)(param_1 + 0x208 + (longlong)*(int *)(param_1 + 0x350) * 8) = lVar11;
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  bVar12 = *(byte *)(lVar11 + 0xc) | 1;
  if ((*(byte *)(*(longlong *)(param_1 + 0x10 + (longlong)*(int *)(param_1 + 0x354) * 8) + 0xf4) & 1
      ) == 0) {
    bVar12 = *(byte *)(lVar11 + 0xc) & 0xfe;
  }
  *(byte *)(lVar11 + 0xc) = bVar12;
  lVar11 = *(longlong *)(param_1 + 0x3a40);
  *(longlong *)(param_1 + 0x208 + (longlong)*(int *)(param_1 + 0x350) * 8) = lVar11;
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  bVar12 = *(byte *)(lVar11 + 0xc) | 1;
  if ((*(byte *)(*(longlong *)(param_1 + 0x10 + (longlong)*(int *)(param_1 + 0x354) * 8) + 0xf4) & 1
      ) == 0) {
    bVar12 = *(byte *)(lVar11 + 0xc) & 0xfe;
  }
  *(byte *)(lVar11 + 0xc) = bVar12;
  uVar10 = CONCAT44(uRam00000001412b385c,_DAT_1412b3858);
  *(ulonglong *)(param_1 + 0x38f0) = CONCAT44(uRam00000001412b3854,_DAT_1412b3850);
  *(undefined8 *)(param_1 + 0x38f8) = uVar10;
  uVar10 = CONCAT44(uRam00000001412b385c,_DAT_1412b3858);
  *(ulonglong *)(param_1 + 0x3900) = CONCAT44(uRam00000001412b3854,_DAT_1412b3850);
  *(undefined8 *)(param_1 + 0x3908) = uVar10;
  uVar10 = CONCAT44(uRam00000001412b385c,_DAT_1412b3858);
  *(ulonglong *)(param_1 + 0x3910) = CONCAT44(uRam00000001412b3854,_DAT_1412b3850);
  *(undefined8 *)(param_1 + 0x3918) = uVar10;
  uVar6 = uRam00000001412b385c;
  uVar2 = _DAT_1412b3858;
  uVar1 = uRam00000001412b3854;
  *(undefined4 *)(param_1 + 0x3920) = _DAT_1412b3850;
  *(undefined4 *)(param_1 + 0x3924) = uVar1;
  *(undefined4 *)(param_1 + 0x3928) = uVar2;
  *(undefined4 *)(param_1 + 0x392c) = uVar6;
  *(undefined8 *)(param_1 + 0x3a10) = 0;
  *(undefined8 *)(param_1 + 0x3a18) = 0;
  *(undefined4 *)(param_1 + 0x3a24) = 0;
  *(undefined4 *)(param_1 + 0x3a30) = 0;
  *(undefined8 *)(param_1 + 0x3a50) = 0;
  *(undefined8 *)(param_1 + 0x3a58) = 0;
  *(undefined8 *)(param_1 + 0x3a60) = 0;
  *(undefined8 *)(param_1 + 0x3a68) = 0;
  *(undefined4 *)(param_1 + 0x3bd0) = 0;
  *(undefined4 *)(param_1 + 0x3bd8) = 0;
  func_0x0001404f5850(param_1 + 0x37c0,param_1 + 0x10c0,*(undefined8 *)(param_1 + 0x2170));
  func_0x0001404f6c50(param_1 + 0x38c0,param_1 + 0x4d0,param_1);
  lVar11 = func_0x0001401f50b0(_DAT_14129c4c8);
  cVar8 = func_0x0001401dedc0(lVar11);
  *(char *)(param_1 + 0x3bed) = cVar8;
  if (cVar8 != '\0') {
    uStack_38 = *(undefined4 *)(param_1 + 0x1058);
    uStack_28 = *(undefined4 *)(param_1 + 0x105c);
    uStack_34 = uStack_38;
    uStack_30 = uStack_38;
    uStack_2c = uStack_38;
    uStack_24 = uStack_28;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    func_0x0001404eb030(param_1 + 0x1dd0,&uStack_28,&uStack_38);
  }
  func_0x000140467d00((longlong)param_8 * 0x30 + 0x140 + param_10);
  cVar8 = *(char *)(lVar11 + 0x1a75);
  *(char *)(param_1 + 0x3bf3) = cVar8;
  *(undefined4 *)(param_1 + 0x3be8) = *(undefined4 *)(lVar11 + 0x1a7c);
  cVar3 = *(char *)(lVar11 + 0x1bf8);
  *(char *)(param_1 + 0x3bf4) = cVar3;
  if ((cVar3 == '\0') || (cVar8 != '\0')) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
                    /* wall-wreckable = racer+0x1BF8 and not in respawn protection (racer+0x1A75) */
  *(undefined1 *)(param_10 + 0x16c + (longlong)*(int *)(param_1 + 0x2188) * 0x30) = uVar13;
  *(undefined1 *)(param_1 + 0x19bb) = *(undefined1 *)(param_1 + 0x3bed);
  *(undefined2 *)(param_1 + 0x3bf1) = 0;
  *(uint *)(param_1 + 0x3bf5) = _DAT_153abe81c ^ 0x4123995d;
  *(undefined2 *)(param_1 + 0x3bf9) = 0;
  *(undefined1 *)(param_1 + 0x3bfb) = 0;
  *(undefined1 *)(param_1 + 0x3bf0) = 0;
  uVar10 = *(undefined8 *)(lVar11 + 0x418);
  *(undefined8 *)(param_1 + 0x1f60) = *(undefined8 *)(lVar11 + 0x410);
  *(undefined8 *)(param_1 + 0x1f68) = uVar10;
  uVar6 = *(undefined4 *)(param_1 + 0x1f78);
  uVar7 = *(undefined4 *)(param_1 + 0x1f7c);
  uVar1 = *(undefined4 *)(lVar11 + 0x420);
  *(undefined4 *)(param_1 + 0x1f70) = uVar1;
  *(undefined4 *)(param_1 + 0x1f74) = *(undefined4 *)(param_1 + 0x1f74);
  *(undefined4 *)(param_1 + 0x1f78) = uVar6;
  *(undefined4 *)(param_1 + 0x1f7c) = uVar7;
  uVar2 = *(undefined4 *)(lVar11 + 0x424);
  *(undefined4 *)(param_1 + 0x1f70) = uVar1;
  *(undefined4 *)(param_1 + 0x1f74) = uVar2;
  *(undefined4 *)(param_1 + 0x1f78) = uVar6;
  *(undefined4 *)(param_1 + 0x1f7c) = uVar7;
  *(undefined4 *)(param_1 + 0x3be4) = 0x3f800000;
  return;
}

