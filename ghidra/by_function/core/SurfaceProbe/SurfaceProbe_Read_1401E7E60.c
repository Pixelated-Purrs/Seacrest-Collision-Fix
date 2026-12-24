#include "../../ghidra_types.h"

/*
 * exe+1E7E60
 *
 * Writes the ray results into each racer: +0x1A50 plane, +0x1A60 tag, +0x1A64 height above the surface.
 */


void SurfaceProbe_Read(longlong param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  uint uVar14;
  longlong lVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  char *pcVar20;
  undefined8 *puVar21;
  undefined1 *puVar22;
  int iVar23;
  float *pfVar24;
  longlong lVar25;
  int iVar26;
  byte *pbVar27;
  longlong unaff_GS_OFFSET;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 auStackX_8 [2];
  undefined4 auStackX_10 [2];
  undefined4 auStackX_18 [2];
  uint uStackX_20;
  undefined8 *puStack_130;
  undefined8 uStack_128;
  float fStack_120;
  undefined4 uStack_11c;
  byte *pbStack_118;
  ulonglong uStack_110;
  longlong lStack_108;
  ulonglong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  
  fVar8 = _DAT_140df64b0;
  fVar12 = _DAT_140deee7c;
  fVar7 = _DAT_140deaabc;
  fVar11 = _DAT_140de5900;
  puStack_130 = (undefined8 *)(param_1 + 0x770);
  puVar21 = (undefined8 *)(param_1 + 0x32b0);
  pbStack_118 = (byte *)(param_1 + 8);
  iVar26 = 0;
  do {
    pbVar27 = pbStack_118;
    if ((*(char *)((longlong)puVar21 + 0x237) != '\0') && (*(int *)(puVar21 + 0x301) != -1)) {
      func_0x0001402b44b0(_DAT_14129c4a0);
    }
    if ((*(char *)((longlong)puVar21 + 0x236) != '\0') &&
       (*(char *)((longlong)puVar21 + 0x237) != '\0')) {
      uVar30 = 0;
      if ((*pbVar27 & 1) != 0) {
        uVar30 = (undefined4)*puStack_130;
      }
      lVar15 = func_0x0001400fc510(param_1 + 0xd80,uVar30);
      if (lVar15 != 0) {
        puVar1 = (undefined8 *)
                 ((puVar21[0x37] & 0xffffffff) + 0x30 + *(longlong *)(puVar21[0x36] + 0x28));
        uVar10 = puVar1[1];
        puVar21[-10] = *puVar1;
        puVar21[-9] = uVar10;
        if (*(longlong *)((puVar21[0x37] & 0xffffffff) + 0x50 + *(longlong *)(puVar21[0x36] + 0x28))
            != 0) {
          func_0x0001400ce820(puVar21 + -0x34,&uStack_128,0);
          func_0x0001400ce820(puVar21 + -0x34,&lStack_108,1);
          if (uStack_128 != 0) {
            iVar23 = *(int *)(puVar21 + 0x3b);
            fVar29 = 0.0;
            uVar18 = (ulonglong)(uint)fStack_120;
            uVar3 = *(uint *)((longlong)puVar21 + 0x1e4);
            cVar13 = *(char *)(uVar18 + 0x89 + *(longlong *)(uStack_128 + 0x28));
            if (iVar23 - 1U < 4) {
              if (iVar23 == 2) {
                iVar17 = 0;
                uVar30 = _DAT_140ee98b8;
                uVar31 = _DAT_140ee98bc;
              }
              else {
                iVar17 = iVar23 + -3;
                if (iVar17 == 0) {
                  uVar30 = _DAT_140ee98c4;
                  uVar31 = _DAT_140ee98c8;
                }
                else if (iVar17 == 1) {
                  uVar30 = _DAT_140ee98d0;
                  uVar31 = _DAT_140ee98d4;
                }
                else {
                  uVar30 = _DAT_140ee98ac;
                  uVar31 = _DAT_140ee98b0;
                }
              }
              auStackX_18[0] = 0;
              auStackX_10[0] = 0;
              auStackX_8[0] = 0;
              uStackX_20 = 0;
              func_0x00014057efc0(iVar17,uVar30,uVar31,auStackX_18,auStackX_10,auStackX_8);
              func_0x00014057efc0();
              auVar4._4_4_ = auStackX_10[0];
              auVar4._0_4_ = auStackX_18[0];
              auVar4._8_4_ = auStackX_8[0];
              auVar4._12_4_ = 0;
              *(undefined1 (*) [16])(puVar21 + -0x12) = auVar4;
              *(undefined1 (*) [16])(puVar21 + -0x10) = ZEXT416(uStackX_20) << 0x40;
              auVar5._4_4_ = auStackX_10[0];
              auVar5._0_4_ = auStackX_18[0];
              auVar5._8_4_ = auStackX_8[0];
              auVar5._12_4_ = 0;
              *(undefined1 (*) [16])(puVar21 + -0xe) = auVar5;
              *(undefined1 (*) [16])(puVar21 + -0xc) = ZEXT416(uStackX_20) << 0x40;
            }
            else {
              if (cVar13 == '\0') {
                puVar1 = (undefined8 *)(uVar18 + 0x30 + *(longlong *)(uStack_128 + 0x28));
                uVar10 = puVar1[1];
                puVar21[-0x12] = *puVar1;
                puVar21[-0x11] = uVar10;
                puVar1 = (undefined8 *)(uVar18 + 0x40 + *(longlong *)(uStack_128 + 0x28));
                uVar10 = puVar1[1];
                puVar21[-0x10] = *puVar1;
                puVar21[-0xf] = uVar10;
              }
              else {
                fStack_e8 = *(float *)(puVar21 + 0x48);
                fStack_e4 = *(float *)((longlong)puVar21 + 0x244);
                uStack_f8 = puVar21[0x48];
                fStack_e0 = *(float *)(puVar21 + 0x49);
                uStack_dc = *(undefined4 *)((longlong)puVar21 + 0x24c);
                uStack_f0 = puVar21[0x49];
                fVar29 = fStack_e0;
                if (fStack_e0 <= 0.0) {
                  fVar29 = 0.0;
                }
                fVar32 = fStack_e4;
                if (fStack_e4 <= 0.0) {
                  fVar32 = 0.0;
                }
                if (fVar11 <= fVar29) {
                  fVar29 = fVar11;
                }
                if (fVar11 <= fVar32) {
                  fVar32 = fVar11;
                }
                if (uVar3 == 0) {
                  fVar28 = fVar29 * _DAT_140ee97ac;
                }
                else if (uVar3 == 1) {
                  fVar28 = fVar29 * _DAT_140ee97f4;
                }
                else if (uVar3 == 2) {
                  fVar28 = fVar29 * _DAT_140ee97f8;
                }
                else {
                  fVar28 = fVar29;
                  if (uVar3 == 3) {
                    fVar28 = fVar29 * _DAT_140ee97fc;
                  }
                }
                if (fVar28 <= 0.0) {
                  fVar28 = 0.0;
                }
                if (fVar11 <= fVar28) {
                  fVar28 = fVar11;
                }
                if (uVar3 == 0) {
                  iVar17 = 0;
                }
                else if (uVar3 == 1) {
                  iVar17 = 0;
                }
                else {
                  iVar17 = uVar3 - 2;
                }
                auStackX_18[0] = 0;
                auStackX_10[0] = 0;
                auStackX_8[0] = 0;
                uStackX_20 = 0;
                func_0x00014057efc0(iVar17,fVar32,fVar28 * fVar7 + fVar8,auStackX_18,auStackX_10,
                                    auStackX_8);
                func_0x00014057efc0();
                auVar6._4_4_ = auStackX_10[0];
                auVar6._0_4_ = auStackX_18[0];
                auVar6._8_4_ = auStackX_8[0];
                auVar6._12_4_ = 0;
                *(undefined1 (*) [16])(puVar21 + -0x12) = auVar6;
                *(undefined1 (*) [16])(puVar21 + -0x10) = ZEXT416(uStackX_20) << 0x40;
              }
              puVar1 = (undefined8 *)
                       ((uStack_100 & 0xffffffff) + 0x30 + *(longlong *)(lStack_108 + 0x28));
              uVar10 = puVar1[1];
              puVar21[-0xe] = *puVar1;
              puVar21[-0xd] = uVar10;
              puVar1 = (undefined8 *)
                       ((uStack_100 & 0xffffffff) + 0x40 + *(longlong *)(lStack_108 + 0x28));
              uVar10 = puVar1[1];
              puVar21[-0xc] = *puVar1;
              puVar21[-0xb] = uVar10;
            }
            if (iVar23 - 1U < 4) {
              *(undefined1 *)(puVar21 + 0xc) = 1;
              *(undefined4 *)((longlong)puVar21 + 100) = 0x3f800000;
              func_0x0001401f5e00(puVar21 + 0xe,
                                  *(undefined8 *)
                                   (*(longlong *)
                                     ((ulonglong)*(uint *)(param_1 + 0x153e0) +
                                      *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x70) +
                                    -8 + (longlong)iVar23 * 8));
              func_0x0001401f5e00(puVar21 + 0x22,
                                  *(undefined8 *)
                                   (*(longlong *)
                                     ((ulonglong)*(uint *)(param_1 + 0x153e0) +
                                      *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x70) +
                                    -8 + (longlong)iVar23 * 8));
              pbVar27 = pbStack_118;
            }
            else {
              *(char *)(puVar21 + 0xc) = cVar13;
              if (cVar13 == '\0') {
                puVar1 = *(undefined8 **)
                          (*(longlong *)
                            ((ulonglong)(uint)fStack_120 + *(longlong *)(uStack_128 + 0x28) + 0x58)
                          + (ulonglong)uVar3 * 8);
                uVar10 = puVar1[1];
                puVar21[-8] = *puVar1;
                puVar21[-7] = uVar10;
                uVar10 = puVar1[3];
                puVar21[-6] = puVar1[2];
                puVar21[-5] = uVar10;
                uVar10 = puVar1[5];
                puVar21[-4] = puVar1[4];
                puVar21[-3] = uVar10;
                uVar10 = puVar1[7];
                puVar21[-2] = puVar1[6];
                puVar21[-1] = uVar10;
                uVar10 = puVar1[9];
                *puVar21 = puVar1[8];
                puVar21[1] = uVar10;
                uVar10 = puVar1[0xb];
                puVar21[2] = puVar1[10];
                puVar21[3] = uVar10;
                uVar10 = puVar1[0xd];
                puVar21[4] = puVar1[0xc];
                puVar21[5] = uVar10;
                uVar10 = puVar1[0xf];
                puVar21[6] = puVar1[0xe];
                puVar21[7] = uVar10;
                uVar10 = puVar1[0x11];
                puVar21[8] = puVar1[0x10];
                puVar21[9] = uVar10;
                *(undefined4 *)(puVar21 + 10) = *(undefined4 *)(puVar1 + 0x12);
                *(undefined4 *)((longlong)puVar21 + 0x54) = *(undefined4 *)((longlong)puVar1 + 0x94)
                ;
                *(undefined1 *)(puVar21 + 0xb) = *(undefined1 *)(puVar1 + 0x13);
                pbVar27 = pbStack_118;
              }
              else {
                if (fVar29 <= 0.0) {
                  fVar29 = 0.0;
                }
                lVar15 = (longlong)(int)uVar3;
                if (fVar11 <= fVar29) {
                  fVar29 = fVar11;
                }
                if (fVar12 <= fVar29) {
                  *(float *)((longlong)puVar21 + 100) = ((fVar29 - fVar12) + fVar29) - fVar12;
                  func_0x0001401f5e00(puVar21 + 0xe,
                                      *(undefined8 *)
                                       (*(longlong *)
                                         ((ulonglong)*(uint *)(param_1 + 0x153e0) +
                                          *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) +
                                         0x40) + lVar15 * 8));
                  lVar25 = *(longlong *)
                            ((ulonglong)*(uint *)(param_1 + 0x153e0) +
                             *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x70);
                }
                else {
                  *(float *)((longlong)puVar21 + 100) = fVar29 + fVar29;
                  func_0x0001401f5e00(puVar21 + 0xe,
                                      *(undefined8 *)
                                       (*(longlong *)
                                         ((ulonglong)*(uint *)(param_1 + 0x153e0) +
                                          *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) +
                                         0x30) + lVar15 * 8));
                  lVar25 = *(longlong *)
                            ((ulonglong)*(uint *)(param_1 + 0x153e0) +
                             *(longlong *)(*(longlong *)(param_1 + 87000) + 0x28) + 0x40);
                }
                func_0x0001401f5e00(puVar21 + 0x22,*(undefined8 *)(lVar25 + lVar15 * 8));
                pbVar27 = pbStack_118;
              }
            }
          }
        }
        if ((*(int *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_141726c68 * 8) +
                     0x18) < _DAT_14126a148) &&
           (func_0x000140c86568(&DAT_14126a148), _DAT_14126a148 == -1)) {
          _DAT_14126a144 = _DAT_140ee975c;
          func_0x000140c86508(&DAT_14126a148);
        }
        if (_DAT_14126a144 != _DAT_140ee975c) {
          func_0x0001400cebb0(puVar21 + -0x34);
          _DAT_14126a144 = _DAT_140ee975c;
        }
      }
      uVar18 = puVar21[0x3d] | 2;
      if (*(char *)(puVar21 + 0x323) == '\0') {
        uVar18 = puVar21[0x3d] & 0xfffffffffffffffd;
      }
      puVar21[0x3d] = uVar18;
      cVar13 = func_0x0001402b54c0(_DAT_14129c4a0,iVar26);
      if ((cVar13 == '\0') || (cVar13 = func_0x0001402b5510(_DAT_14129c4a0,iVar26), cVar13 != '\0'))
      {
        puVar21[0x3d] = puVar21[0x3d] | 4;
      }
      else {
        puVar21[0x3d] = puVar21[0x3d] & 0xfffffffffffffffb;
      }
    }
    pbStack_118 = pbVar27 + 2;
    puStack_130 = puStack_130 + 1;
    iVar26 = iVar26 + 1;
    puVar21 = puVar21 + 0x380;
  } while (iVar26 < 8);
  func_0x0001401eb520(param_1);
  uStack_f8 = *(undefined8 *)(param_1 + 0x15398);
  uStack_f0 = *(undefined8 *)(param_1 + 0x153a0);
  func_0x0001401f7dd0(param_1 + 0x12f10,param_1 + 0x13130,&uStack_f8);
  if (*(int *)(param_1 + 0xd74) == 0x11) {
    plVar16 = (longlong *)func_0x0001402b4ff0(_DAT_14129c4a0);
    lVar15 = *(longlong *)(param_1 + 0x153b8);
    fStack_120 = *(float *)(param_1 + 0x153c0);
    pbStack_118 = (byte *)*plVar16;
    uStack_110 = plVar16[1];
    uStack_f8 = *(undefined8 *)(param_1 + 0x153c8);
    uStack_128._0_4_ = (float)lVar15;
    uStack_128._4_4_ = (float)((ulonglong)lVar15 >> 0x20);
    uStack_100 = CONCAT44(uStack_100._4_4_,*(undefined4 *)(param_1 + 0x153d0));
    uStack_f0 = uStack_100;
    lStack_108 = *plVar16;
    uStack_100 = plVar16[1];
    fStack_e8 = (float)uStack_128;
    fStack_e4 = uStack_128._4_4_;
    uStack_dc = uStack_11c;
    uStack_128 = lVar15;
    fStack_e0 = fStack_120;
    func_0x0001401f8500(param_1 + 0x13130,*(longlong *)(_DAT_14129c500 + 8) + 0x309044,&lStack_108,
                        &fStack_e8,&uStack_f8);
    pbVar27 = pbStack_118;
    uVar18 = uStack_110 & 0xffffffff;
    puVar22 = (undefined1 *)(param_1 + 0x1547c);
    pcVar20 = (char *)(param_1 + 0x34e8);
    lVar15 = 8;
    do {
      *puVar22 = 0;
      if ((((pcVar20[-2] != '\0') && (*pcVar20 != '\0')) &&
          (cVar13 = func_0x000140586a80(*(longlong *)(pbVar27 + 0x28) + uVar18,
                                        *(undefined4 *)(pcVar20 + -0x308),
                                        *(undefined4 *)(pcVar20 + -0x300)), cVar13 != -1)) &&
         (iVar26 = func_0x000140586c90(*(longlong *)(pbVar27 + 0x28) + uVar18,cVar13),
         iVar26 == 0x36e37)) {
        *puVar22 = 1;
      }
      pcVar20 = pcVar20 + 0x1c00;
      puVar22 = puVar22 + 1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  func_0x0001401eb6e0(param_1);
  fVar11 = _DAT_140df6a48;
  lVar15 = *(longlong *)(_DAT_14129c500 + 8);
  lVar25 = lVar15 + 0x309044;
  if (0 < *(int *)(lVar15 + 0x31104c)) {
    iVar26 = *(int *)((longlong)*(int *)(lVar15 + 0x311050) + 1 + lVar25);
    pfVar24 = (float *)(lVar15 + 0x309055 + (longlong)*(int *)(lVar15 + 0x311050));
    while (pfVar24 != (float *)0x0) {
                    /* if result finished && kind == 1 (ray below the car) -> write it into the
                       racer */
      if (((iVar26 == 2) && ((char)((uint)pfVar24[9] >> 0x10) == '\x01')) &&
         (*(char *)(pfVar24 + 0xd) != '\0')) {
        fVar7 = pfVar24[4];
        fVar8 = pfVar24[5];
        fVar29 = pfVar24[6];
        fVar32 = *pfVar24;
        fVar28 = pfVar24[1];
        fVar9 = pfVar24[2];
        lVar19 = (ulonglong)((uint)pfVar24[9] & 0xffff) * 0x1c00;
                    /* racer+0x1A50 = plane of the hit surface */
        pfVar2 = (float *)(lVar19 + 0x4b60 + param_1);
        *pfVar2 = fVar7;
        pfVar2[1] = fVar8;
        pfVar2[2] = fVar29;
        pfVar2[3] = 0.0 - (fVar29 * fVar9 + fVar8 * fVar28 + fVar7 * fVar32);
                    /* racer+0x1A60 = tag of the hit triangle (type<<8 | flags) */
        *(float *)(lVar19 + 0x4b70 + param_1) = pfVar24[0xc];
                    /* racer+0x1A64 = height above the hit surface (hit field x -150 - 0.5) */
        *(float *)(lVar19 + 0x4b74 + param_1) = pfVar24[0xb] * fVar11 - fVar12;
      }
      iVar23 = (int)pfVar24 - (int)lVar25;
      uVar3 = *(uint *)((longlong)iVar23 + -0xc + lVar25);
      uVar14 = uVar3 & 0xf;
      iVar26 = 0x10 - uVar14;
      if (uVar14 == 0) {
        iVar26 = 0;
      }
      iVar23 = uVar3 + iVar26 + iVar23;
      if (*(int *)(lVar15 + 0x311048) <= iVar23 + -1) {
        return;
      }
      iVar26 = *(int *)(iVar23 + lVar25);
      pfVar24 = (float *)(lVar15 + 0x309054 + (longlong)iVar23);
    }
  }
  return;
}
