/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct Vertex {
    s32 x;
    s32 y;
    s32 z;
} Vertex;

extern u32 data_ov003_020ad734[];

void ObjAZtoAreaAZ(s32 *, s32 *);
s32 GetHighPlace(s32 x, s32 y);
void getPolForKage(s32, s32, Vertex *, s32);
void Set3DDefaultMaterial(s32, s32);
s32 GetType_TexSizeT(s32);
s32 GetType_TexSizeS(s32);
s32 SetPolygonAttributeForGame(s32, s32, s8);
void MakeTexCoord(s32, KageObj *);

static inline void vtx(s16 x, s16 y, s16 z) {
    u32 xy                            = (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) REG_VTX_16_ADDR = xy;
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) z;
}

void putOneP_ObjsKage(s32 posX, s32 posZ, s32 levelMask, s32 textureNo, s32 unused, s32 colorNo, s32 alpha) {
    u32 cell;
    s32 size;
    s32 height;
    s32 i;
    s32 texIndex;
    s32 levelNo;
    BattleState *battle;
    u8 *grid;
    u32 *levels;
    u16 offset;
    Vertex corners[4];
    s32 cellX;
    s32 cellY;

    if (textureNo == 0) {
        return;
    }
    texIndex = textureNo - 1;
    cellX    = posX;
    cellY    = posZ;
    size     = gKageTextures[texIndex].unk_88;
    ObjAZtoAreaAZ(&cellX, &cellY);
    battle = gBattle;
    grid   = battle->terrainGrid;
    offset = *(u16 *) (grid + (cellY * 0x28 + cellX) * 2);
    levels = (u32 *) (grid + offset);
    cell   = *levels;
    if ((cell & 0xffffff) == 0) {
        return;
    }
    if (levelMask == -1) {
        height = GetHighPlace(cellX, cellY);
        height *= 10 << *((s32 *) gBattle->terrainModel);
    } else {
        u32 mask  = levelMask & 0xffffff;
        levelMask = 1;
        for (i = 0; i < 0x18; i++) {
            if ((mask & levelMask) && (cell & levelMask)) {
                break;
            }
            levelMask <<= 1;
        }
        if (i == 0) {
            i++;
        }
        levelNo = 1;
        if (i >= 0x18) {
            height = GetHighPlace(cellX, cellY);
            height *= 10 << *((s32 *) gBattle->terrainModel);
        } else {
            while (cell != 0) {
                if (i == 0) {
                    break;
                }
                if (cell & 1) {
                    levelNo++;
                }
                i--;
                cell >>= 1;
            }
            height = (10 << *((s32 *) battle->terrainModel)) * levels[levelNo];
        }
    }
    getPolForKage(posX, posZ, corners, size);
    *(volatile u32 *) REG_MTX_PUSH_ADDR  = 0;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = posX;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = (height + 0xc8) << 2;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = posZ;
    *(volatile u32 *) REG_MTX_SCALE_ADDR = 0x4000;
    *(volatile u32 *) REG_MTX_SCALE_ADDR = 0x4000;
    *(volatile u32 *) REG_MTX_SCALE_ADDR = 0x4000;
    Set3DDefaultMaterial(0, 0);
    {
        u32 texAddr                               = gKageTextures[texIndex].tex;
        s32 sizeT                                 = GetType_TexSizeT(gKageTextures[texIndex].texHeight);
        s32 sizeS                                 = GetType_TexSizeS(gKageTextures[texIndex].texWidth);
        *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR = (texAddr >> 3) | 0x4c000000 | (sizeS << 20) | (sizeT << 23) | 0x20000000;
        *(volatile u32 *) REG_TEXPLTT_BASE_ADDR   = ((u32) gKageTextures[texIndex].pltt) >> 4;
    }
    SetPolygonAttributeForGame(1, 3, (s8) alpha);
    *(volatile u32 *) REG_BEGIN_VTXS_ADDR = 1;
    *(volatile u32 *) REG_COLOR_ADDR      = (u16) (data_ov003_020ad734[colorNo]);
    MakeTexCoord(0, &gKageTextures[texIndex]);
    vtx(corners[0].x, corners[0].y, corners[0].z);
    MakeTexCoord(1, &gKageTextures[texIndex]);
    vtx(corners[1].x, corners[1].y, corners[1].z);
    MakeTexCoord(2, &gKageTextures[texIndex]);
    vtx(corners[2].x, corners[2].y, corners[2].z);
    MakeTexCoord(3, &gKageTextures[texIndex]);
    vtx(corners[3].x, corners[3].y, corners[3].z);
    *(volatile u32 *) REG_END_VTXS_ADDR = 0;
    *(volatile u32 *) REG_MTX_POP_ADDR  = 1;
}
