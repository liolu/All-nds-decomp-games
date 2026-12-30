/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuClear16(s32, void *, s32);
s32 check3pointRect(u32 *, u32 *, u32 *, u32 *);
extern u32 sDefaultVtxAttr;
extern s32 gCurModelData;
extern ModelObj *gCurModel;

s32 rectCutModel(u32 *src, u32 *dst, s32 size, s32 *offs) {
    s32 bytes;
    s32 count;
    s32 n;
    s32 t;
    u32 *texCoordCmd;
    u32 *colorCmd;
    BattleState *gp;

    count = 0;
    if (dst == 0) {
        return 0;
    }
    colorCmd         = &sDefaultVtxAttr;
    gBattle->unk_41C = 0x80008000;
    gBattle->unk_420 = 0x80008000;
    texCoordCmd      = &sDefaultVtxAttr;
    MIi_CpuClear16(0, gBattle->clr, 0x60);
    bytes                   = 0;
    gBattle->triVertexCount = 0;
    gBattle->unk_42C        = 0;
    gBattle->cutModelMtx    = 0;
    gp                      = gBattle;
    gp->unk_3AC             = 0;
    gp->unk_3B0             = 0;
    gp->unk_3B4             = 0;
    while (size > 0) {
        switch (src[0]) {
            case 0x40:
                dst[0] = 0x40;
                dst[1] = 0;
                dst += 2;
                bytes += 8;
                src += 2;
                size -= 8;
                gBattle->triVertexCount = 0;
                break;
            case 0x14:
                dst[0] = 0x14;
                dst[1] = 0;
                dst += 2;
                bytes += 8;
                if (gCurModelData != ((s32) gBattle->terrainModel)) {
                    gBattle->cutModelMtx = gCurModel->matrices + src[1] * 0x30;
                }
                src += 2;
                size -= 8;
                break;
            case 0x22:
                colorCmd = src + 1;
                src += 2;
                size -= 8;
                break;
            case 0x21:
                src += 2;
                size -= 8;
                break;
            case 0x20:
                size -= 8;
                if (!gBattle->unk_14_4) {
                    texCoordCmd = src + 1;
                }
                src += 2;
                break;
            case 0x23:
                n = check3pointRect(dst, src + 1, texCoordCmd, colorCmd);
                bytes += n;
                dst = (u32 *) ((u8 *) dst + (n & ~3));
                src += 3;
                size -= 12;
                if (gBattle->triVertexCount == 0 && gBattle->unk_42C > 0x100 && src[0] != 0x41) {
                    t       = bytes + 4;
                    dst[0]  = 0x41;
                    *offs++ = t;
                    bytes   = 0;
                    gBattle->unk_430 += t;
                    gBattle->unk_42C = 0;
                    count++;
                    gBattle->unk_41C = 0x80008000;
                    gBattle->unk_420 = 0x80008000;
                    dst[1]           = 0x40;
                    dst[2]           = 0;
                    dst += 3;
                    bytes += 8;
                }
                break;
            case 0x41:
                *dst++                  = 0x41;
                gBattle->triVertexCount = 0;
                t                       = bytes + 4;
                *offs++                 = t;
                bytes                   = 0;
                src += 1;
                gBattle->unk_430 += t;
                size -= 4;
                count++;
                break;
            default:
                return -1;
        }
    }
    if (count != 0 || gBattle->unk_42C != 0) {
        return count;
    }
    return 0;
}
