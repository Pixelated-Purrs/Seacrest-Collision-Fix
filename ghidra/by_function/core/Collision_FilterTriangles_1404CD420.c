#include "../ghidra_types.h"  /* types only; for reading, does not compile */

/*
 * exe+4CD420
 *
 * Drops triangles from a car body's collision list by flag. Wrecked cars drop 0x08 (invisible walls),
 * which is why they pass through them.
 *
 * wrecked test: 1404CD5A9
 * flag tests: 1404CD642 (0x04), 1404CD672 (0x08), 1404CD67B (0x10), 1404CD684 (0x40)
 */


void Collision_FilterTriangles(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  float fVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  bVar5 = false;
  bVar4 = true;
  bVar6 = false;
  puVar14 = *(undefined8 **)(*(longlong *)(param_1 + 0x1c40) + 0x41800 + (longlong)param_4 * 8);
  lVar2 = *(longlong *)(param_1 + 0x1e90 + (longlong)param_4 * 8);
  lVar15 = ((longlong *)*param_2)[1];
  iVar12 = *(int *)((longlong)param_3 * 0x20 + 0x14 + lVar15);
  lVar16 = (longlong)iVar12;
  lVar15 = (longlong)*(int *)((longlong)param_3 * 0x20 + 0x10 + lVar15) * 0xe0 +
           *(longlong *)*param_2;
  *(longlong *)(lVar2 + 0x78) = lVar15;
  *(int *)(lVar2 + 0x80) = iVar12;
  *(undefined8 *)(lVar2 + 0x60) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 0x68) = 0xffffffffffffffff;
  *(ulonglong *)(lVar2 + 0x70) = *(ulonglong *)(lVar2 + 0x70) | 0xffffffffffff;
  cVar7 = (**(code **)*puVar14)(puVar14,&DAT_1411d2ac8);
  if (cVar7 != '\0') {
                    /* if 3BE8, 3BFA and 3BFB are all 0 -> not wrecked, else wrecked */
    if (((*(int *)(puVar14 + 0x77d) == 0) && (*(char *)((longlong)puVar14 + 0x3bfa) == '\0')) &&
       (*(char *)((longlong)puVar14 + 0x3bfb) == '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    bVar5 = (bool)(bVar4 ^ 1);
                    /* role 0 = local player */
    cVar7 = Car_IsRole(puVar14,0);
    if (cVar7 != '\0') {
      bVar6 = true;
    }
  }
  if (0 < lVar16) {
    puVar14 = (undefined8 *)(lVar15 + 0xa0);
    iVar12 = 0;
    do {
      iVar11 = 0;
      uVar9 = (longlong)register0x00000020 - 0x18;
      puVar13 = (uint *)&uStack_28;
      lVar15 = (longlong)puVar14 - uVar9;
      do {
        fVar1 = *(float *)((longlong)puVar13 + lVar15);
        auVar3._4_4_ = -(uint)(fVar1 == 0.0);
        auVar3._0_4_ = -(uint)(fVar1 == 0.0);
        auVar3._8_4_ = -(uint)(fVar1 == 0.0);
        auVar3._12_4_ = -(uint)(fVar1 == 0.0);
        uVar8 = movmskps((int)uVar9,auVar3);
        uVar9 = (ulonglong)uVar8;
        if (uVar8 != 0xf) {
          uStack_28 = *puVar14;
          uStack_20 = puVar14[1];
          uVar8 = *puVar13;
          uVar9 = (ulonglong)uVar8;
                    /* keep only if (no 0x04 or wrecked) and (no 0x08 or not wrecked) and (no 0x10 or
                       wrecked) */
                    /* so a wrecked car drops 0x08 (invisible walls) */
                    /* and a normal car drops 0x04 and 0x10 (body only, not the wheels) */
          if (((((uVar8 & 4) == 0) || (bVar4)) && (((uVar8 & 8) == 0 || (bVar5)))) &&
             (((uVar8 & 0x10) == 0 || (bVar4)))) {
                    /* if flag 0x40 and not role 0 -> drop */
            if (((uVar8 & 0x40) != 0) && (!bVar6)) {
              iVar10 = iVar12 + iVar11 >> 6;
              uVar9 = (ulonglong)(iVar12 + iVar10 * -0x40 + iVar11);
              *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) =
                   *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) & ~(1L << (uVar9 & 0x3f));
            }
          }
          else {
            iVar10 = iVar12 + iVar11 >> 6;
            uVar9 = (ulonglong)(iVar12 + iVar10 * -0x40 + iVar11);
            *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) =
                 *(ulonglong *)(lVar2 + 0x60 + (longlong)iVar10 * 8) & ~(1L << (uVar9 & 0x3f));
          }
        }
        iVar11 = iVar11 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar11 < 4);
      iVar12 = iVar12 + 4;
      puVar14 = puVar14 + 0x1c;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  return;
}
