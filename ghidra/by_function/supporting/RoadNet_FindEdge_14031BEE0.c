#include "../ghidra_types.h"

/*
 * exe+31BEE0
 *
 * Finds the road-network edge (node A, node B) closest to the anchor, among the edges of the
 * nodes in the 3 x 3 grid cells around it. Returns 1 if an edge was found.
 * param_2 = anchor position, param_3 = direction, param_4 and param_5 = out: nodes A and B,
 * param_6 = height tolerance.
 */


ulonglong RoadNet_FindEdge(undefined8 param_1,float *param_2,float *param_3,short *param_4,
                          short *param_5,float param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  short *psVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  char cVar12;
  byte bVar13;
  short sVar14;
  int iVar15;
  longlong lVar16;
  byte bVar17;
  float fVar18;
  float fVar19;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  longlong lStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  longlong lStack_98;
  undefined1 auStack_90 [80];
  
  plVar4 = (longlong *)func_0x00014011e140(_DAT_141288a48,auStack_90);
  fVar19 = _DAT_140de8aa4;
  uVar10 = *(uint *)(plVar4 + 1);
  lVar16 = *(longlong *)(*plVar4 + 0x28);
  *param_4 = -1;
  lVar16 = (ulonglong)uVar10 + lVar16;
  *param_5 = -1;
  iVar15 = *(int *)(lVar16 + 0x1c) + -1;
                    /* anchor's grid cell: (x - origin) / cell size, clamped; same for z */
  iVar3 = (int)((*param_2 - *(float *)(lVar16 + 0x24)) / *(float *)(lVar16 + 0x2c));
  iVar9 = 0;
  if (-1 < iVar3) {
    iVar9 = iVar3;
  }
  if (iVar9 <= iVar15) {
    iVar15 = iVar9;
  }
  iStack_e4 = *(int *)(lVar16 + 0x20) + -1;
  iVar3 = (int)((param_2[2] - *(float *)(lVar16 + 0x28)) / *(float *)(lVar16 + 0x30));
  iVar9 = 0;
  if (-1 < iVar3) {
    iVar9 = iVar3;
  }
  if (iVar9 <= iStack_e4) {
    iStack_e4 = iVar9;
  }
  uStack_cc = iStack_e4 + 1;
  uVar8 = (ulonglong)uStack_cc;
  iStack_e4 = iStack_e4 + -1;
                    /* scan the 3 x 3 cells around it; each cell lists nodes (0x28 bytes each) */
  if (iStack_e4 <= (int)uStack_cc) {
    uStack_d0 = iVar15 - 1;
    uVar8 = (ulonglong)uStack_d0;
    iVar15 = iVar15 + 1;
    iStack_d4 = iVar15;
    do {
      uStack_dc = (uint)uVar8;
      if ((int)uStack_dc <= iVar15) {
        do {
          uVar10 = (uint)uVar8;
          if ((((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(lVar16 + 0x1c))) && (-1 < iStack_e4))
             && (iStack_e4 < *(int *)(lVar16 + 0x20))) {
            lStack_98 = *(longlong *)(lVar16 + 0x10);
            iStack_e0 = 0;
            lStack_c8 = (longlong)(int)(*(int *)(lVar16 + 0x1c) * iStack_e4 + uVar10);
            if (0 < *(short *)(lStack_98 + lStack_c8 * 4)) {
              do {
                sVar14 = *(short *)(lStack_98 + 2 + lStack_c8 * 4) + (short)iStack_e0;
                lVar6 = *(longlong *)(lVar16 + 8) + (longlong)sVar14 * 0x28;
                cVar1 = *(char *)(*(longlong *)(lVar16 + 8) + 0x24 + (longlong)sVar14 * 0x28);
                if ((cVar1 < '\x03') && (*(float *)(lVar6 + 0x20) != 0.0)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                bVar17 = *(byte *)(lVar6 + 0x25) & 1;
                if ((bVar2) && (cVar12 = '\0', '\0' < cVar1)) {
                  do {
                    sVar11 = *(short *)(lVar6 + (longlong)cVar12 * 2);
                    lVar7 = *(longlong *)(lVar16 + 8) + (longlong)sVar11 * 0x28;
                    bVar13 = *(byte *)(lVar7 + 0x25) & 1;
                    if ((bVar17 != 0) || (bVar13 == 0)) {
                      if (('\x02' < *(char *)(lVar7 + 0x24)) ||
                         (*(float *)(*(longlong *)(lVar16 + 8) + 0x20 + (longlong)sVar11 * 0x28) ==
                          0.0)) {
                        psVar5 = (short *)func_0x00014031c3b0(param_1,auStack_d8,sVar14,sVar11,
                                                              param_3);
                        sVar11 = *psVar5;
                        lVar7 = *(longlong *)(lVar16 + 8) + (longlong)sVar11 * 0x28;
                        bVar13 = *(byte *)(*(longlong *)(lVar16 + 8) + 0x25 +
                                          (longlong)sVar11 * 0x28) & 1;
                        if ((bVar13 != 0) && (bVar17 == 0)) goto LAB_14031c262;
                      }
                      uStack_c0 = *(undefined4 *)(lVar7 + 8);
                      uStack_bc = *(undefined4 *)(lVar7 + 0xc);
                      uStack_b8 = *(undefined4 *)(lVar7 + 0x10);
                      uStack_b4 = *(undefined4 *)(lVar6 + 8);
                      uStack_b0 = *(undefined4 *)(lVar6 + 0xc);
                      uStack_ac = *(undefined4 *)(lVar6 + 0x10);
                    /* closest point on edge A-B to the anchor -> fStack_a8 */
                      func_0x0001400e0bd0(lVar16 + 8,&uStack_b4,&uStack_c0,param_2,&fStack_a8);
                      fVar18 = param_2[1] - fStack_a4;
                    /* if |anchor.y - point.y| < param_6 (height tolerance: 3 m, 6 m, FLT_MAX) */
                      if (ABS(fVar18) < param_6) {
                        fVar18 = (*param_2 - fStack_a8) * (*param_2 - fStack_a8) + fVar18 * fVar18 +
                                 (param_2[2] - fStack_a0) * (param_2[2] - fStack_a0);
                    /* if node A or node B has +0x25 bit 0 set: squared distance += 225 m^2 */
                        if ((bVar17 != 0) || (bVar13 != 0)) {
                          fVar18 = fVar18 + _DAT_1411cdef4;
                        }
                    /* if closer than the best so far (starts at FLT_MAX) */
                        if (fVar18 < fVar19) {
                          *param_4 = sVar14;
                          *param_5 = sVar11;
                          fVar19 = fVar18;
                        }
                      }
                    }
LAB_14031c262:
                    cVar12 = cVar12 + '\x01';
                  } while (cVar12 < *(char *)(lVar6 + 0x24));
                }
                iStack_e0 = iStack_e0 + 1;
              } while (iStack_e0 < *(short *)(lStack_98 + lStack_c8 * 4));
              iVar15 = iStack_d4;
              uVar10 = uStack_dc;
            }
          }
          uStack_dc = uVar10 + 1;
          uVar8 = (ulonglong)uStack_dc;
        } while ((int)uStack_dc <= iVar15);
        uVar8 = (ulonglong)uStack_d0;
      }
      iStack_e4 = iStack_e4 + 1;
    } while (iStack_e4 <= (int)uStack_cc);
  }
  sVar14 = *param_4;
  if ((sVar14 == -1) || (sVar11 = *param_5, sVar11 == -1)) {
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  else {
    lVar16 = *(longlong *)(lVar16 + 8);
    lVar6 = (longlong)sVar14;
    lVar7 = (longlong)sVar11;
                    /* if (B - A) . param_3 < 0: swap A and B, so the edge points along param_3 */
    if ((*(float *)(lVar16 + 0xc + lVar7 * 0x28) - *(float *)(lVar16 + 0xc + lVar6 * 0x28)) *
        param_3[1] +
        (*(float *)(lVar16 + 8 + lVar7 * 0x28) - *(float *)(lVar16 + 8 + lVar6 * 0x28)) * *param_3 +
        (*(float *)(lVar16 + 0x10 + lVar7 * 0x28) - *(float *)(lVar16 + 0x10 + lVar6 * 0x28)) *
        param_3[2] < 0.0) {
      *param_4 = sVar11;
      *param_5 = sVar14;
    }
    uVar8 = CONCAT71((int7)(char)((ushort)sVar11 >> 8),1);
  }
  return uVar8;
}
