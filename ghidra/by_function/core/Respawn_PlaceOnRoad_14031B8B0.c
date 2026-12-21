#include "../ghidra_types.h"

/*
 * exe+31B8B0
 *
 * Where a wrecked car is put back: nearest road-network edge (within 3 m, 6 m, then any height),
 * 50 m ahead along the nodes, then half the node width to the right. Wreck respawn passes flags 0x76.
 */


void Respawn_PlaceOnRoad(longlong *param_1,int param_2,uint param_3,undefined8 *param_4,
                        float *param_5,float param_6,float *param_7,float *param_8)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  longlong *plVar8;
  float *pfVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [176];
  
  pfVar9 = param_5;
  fVar20 = *param_5;
  fVar22 = param_5[1];
  fVar21 = param_5[2];
                    /* flag 0x40: anchor = player slot +0x1AB0 */
  fStack_128 = fVar20;
  fStack_124 = fVar22;
  fStack_120 = fVar21;
  if (((param_3 & 0x40) != 0) &&
     (cVar7 = func_0x00014011e160(_DAT_141288a48,
                                  *(undefined4 *)((longlong)param_2 * 0xb50 + 0x1ab0 + *param_1),
                                  &fStack_f8), cVar7 != '\0')) {
    fStack_128 = fStack_f8;
    fStack_120 = fStack_f0;
    fStack_124 = fStack_f4;
    fVar20 = fStack_f8;
    fVar21 = fStack_f0;
    fVar22 = fStack_f4;
  }
  uVar6 = _DAT_140deab00;
  bVar4 = param_6 < 0.0;
  fVar23 = param_6;
  if (bVar4) {
    fVar20 = (float)((uint)fVar20 ^ _DAT_140deab00);
    fVar22 = (float)((uint)fVar22 ^ _DAT_140deab00);
    fVar21 = (float)((uint)fVar21 ^ _DAT_140deab00);
    fVar23 = (float)((uint)param_6 ^ _DAT_140deab00);
    fStack_128 = fVar20;
    fStack_124 = fVar22;
    fStack_120 = fVar21;
  }
  plVar8 = (longlong *)func_0x00014011e140(_DAT_141288a48,auStack_d8);
  fVar16 = _DAT_1411cdef0;
  uStack_118 = *(undefined4 *)param_4;
  uStack_114 = *(undefined4 *)((longlong)param_4 + 4);
  uStack_110 = *(undefined4 *)(param_4 + 1);
  lVar12 = (ulonglong)*(uint *)(plVar8 + 1) + *(longlong *)(*plVar8 + 0x28);
                    /* nearest road-network edge, height difference < 3 m */
  cVar7 = func_0x00014031bee0(param_1,&uStack_118,&fStack_128,&param_6,&param_5,_DAT_1411cdef0);
                    /* if none found -> height tolerance 6 m */
                    /* if still none -> any height (FLT_MAX) */
  if (((cVar7 == '\0') &&
      (cVar7 = func_0x00014031bee0(param_1,&uStack_118,&fStack_128,&param_6,&param_5,
                                   fVar16 + _DAT_1411cdef0), cVar7 == '\0')) &&
     (cVar7 = func_0x00014031bee0(param_1,&uStack_118,&fStack_128,&param_6,&param_5,_DAT_140de8aa4),
     cVar7 == '\0')) {
    uVar5 = param_4[1];
    *(undefined8 *)param_7 = *param_4;
    *(undefined8 *)(param_7 + 2) = uVar5;
    uVar5 = *(undefined8 *)(pfVar9 + 2);
    *(undefined8 *)param_8 = *(undefined8 *)pfVar9;
    *(undefined8 *)(param_8 + 2) = uVar5;
  }
  else {
    fVar16 = _DAT_140de5900;
    lVar3 = *(longlong *)(lVar12 + 8);
    uVar11 = (ulonglong)param_6._0_2_;
    uVar10 = (ulonglong)(short)param_5;
    fStack_f8 = *(float *)(lVar3 + 8 + uVar11 * 0x28);
    lVar1 = lVar3 + uVar11 * 0x28;
    lVar2 = lVar3 + uVar10 * 0x28;
    fVar14 = *(float *)(lVar3 + 8 + uVar10 * 0x28) - fStack_f8;
    fVar17 = *(float *)(lVar2 + 0x10) - *(float *)(lVar1 + 0x10);
    fStack_f4 = *(float *)(lVar1 + 0xc);
    fVar15 = *(float *)(lVar2 + 0xc) - fStack_f4;
    fVar13 = fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17;
    if (fVar13 <= 0.0) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = _DAT_140de5900 / SQRT(fVar13);
      fVar20 = fVar14 * fVar19;
      fVar22 = fVar15 * fVar19;
      fVar21 = fVar17 * fVar19;
      fVar19 = fVar19 * fVar13;
    }
    uStack_108 = *(undefined4 *)(lVar2 + 8);
    uStack_104 = *(undefined4 *)(lVar2 + 0xc);
    uStack_100 = *(undefined4 *)(lVar2 + 0x10);
    fStack_f0 = *(float *)(lVar1 + 0x10);
    fVar13 = (float)func_0x0001400e0bd0(lVar12 + 8,&fStack_f8,&uStack_108,&uStack_118,auStack_e8);
    for (fVar13 = (fVar16 - fVar13) * fVar19; fVar13 < fVar23; fVar13 = fVar13 + fVar19) {
      func_0x00014031c3b0(param_1,&param_6,uVar11 & 0xffff,uVar10 & 0xffff,&fStack_128);
      lVar3 = *(longlong *)(lVar12 + 8);
      uVar11 = (ulonglong)(short)uVar10;
      uVar10 = (ulonglong)param_6._0_2_;
      lVar1 = lVar3 + uVar11 * 0x28;
      lVar2 = lVar3 + uVar10 * 0x28;
      fVar14 = *(float *)(lVar3 + 8 + uVar10 * 0x28) - *(float *)(lVar1 + 8);
      fVar15 = *(float *)(lVar2 + 0xc) - *(float *)(lVar1 + 0xc);
      fVar17 = *(float *)(lVar2 + 0x10) - *(float *)(lVar1 + 0x10);
      fVar18 = fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17;
      if (fVar18 <= 0.0) {
        fVar19 = 0.0;
      }
      else {
        fVar19 = fVar16 / SQRT(fVar18);
        fVar20 = fVar14 * fVar19;
        fVar22 = fVar15 * fVar19;
        fVar21 = fVar17 * fVar19;
        fVar19 = fVar19 * fVar18;
      }
    }
    fVar23 = fVar16 - (fVar13 - fVar23) / fVar19;
    if (fVar23 <= 0.0) {
      fVar23 = 0.0;
    }
    if (fVar16 <= fVar23) {
      fVar23 = fVar16;
    }
    pfVar9 = (float *)func_0x00014011e840(&fStack_f8,lVar1,lVar2,fVar23);
    fVar16 = *pfVar9;
    fVar13 = pfVar9[1];
    fVar14 = pfVar9[2];
    if (bVar4) {
      fVar20 = (float)((uint)fVar20 ^ uVar6);
      fVar22 = (float)((uint)fVar22 ^ uVar6);
      fVar21 = (float)((uint)fVar21 ^ uVar6);
    }
                    /* node side vector, flipped to point right of the travel direction */
    fVar15 = *(float *)(lVar1 + 0x14);
    fVar17 = *(float *)(lVar1 + 0x18);
    fVar19 = *(float *)(lVar2 + 0x14);
    fVar18 = *(float *)(lVar2 + 0x18);
    if (fVar20 * fVar17 + (float)((uint)fVar21 ^ uVar6) * fVar15 < 0.0) {
      fVar15 = (float)((uint)fVar15 ^ uVar6);
      fVar17 = (float)((uint)fVar17 ^ uVar6);
    }
    if (fVar20 * fVar18 + (float)((uint)fVar21 ^ uVar6) * fVar19 < 0.0) {
      fVar19 = (float)((uint)fVar19 ^ uVar6);
      fVar18 = (float)((uint)fVar18 ^ uVar6);
    }
    fVar17 = (fVar18 - fVar17) * fVar23 + fVar17;
    fVar15 = (fVar19 - fVar15) * fVar23 + fVar15;
                    /* x 0.5 node width (width at node +0x1C) */
    fVar23 = ((*(float *)(lVar2 + 0x1c) - *(float *)(lVar1 + 0x1c)) * fVar23 +
             *(float *)(lVar1 + 0x1c)) * _DAT_140deee7c;
                    /* if flag 0x01 not set -> check 0x02 (else branch: shift left) */
    if ((param_3 & 1) == 0) {
                    /* if flag 0x02 -> shift right */
      if ((param_3 & 2) != 0) {
        fVar16 = fVar15 * fVar23 + fVar16;
        fVar14 = fVar14 + fVar17 * fVar23;
      }
    }
    else {
      fVar16 = fVar16 - fVar15 * fVar23;
      fVar14 = fVar14 - fVar17 * fVar23;
    }
    *param_7 = fVar16;
    param_7[1] = fVar13;
    param_7[2] = fVar14;
    param_7[3] = fVar16;
    *param_8 = fVar20;
    param_8[1] = fVar22;
    param_8[2] = fVar21;
    param_8[3] = fVar20;
  }
  return;
}
