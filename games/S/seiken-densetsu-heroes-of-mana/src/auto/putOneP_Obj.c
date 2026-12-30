/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} ScreenPos;

extern DisplayWork *gDisplay;
extern u16 sUnitDrawColorTable[];
extern s32 sDeathCheckFuncs[];

void ReleaseTexBefore(s32);
u32 GetObjAlpha(Unit *);
void objZahyou2ScreenZahyou(ScreenPos *);
void AddPutOrder(Unit *);
void Set_TrsRotScale_forOBJ(Unit *);
void Set3DDefaultMaterial(s32, s32);
s32 GetType_TexSizeT(s32);
s32 GetType_TexSizeS(s32);
void MakeTexCoord(s32, Unit *);

static inline void PutVtx(Unit *unit, s32 sizeS, s32 sizeT) {
    u32 w;
    u32 h;
    s16 x;
    s16 y;

    w                                 = (u32) unit->texWidth >> 1;
    h                                 = (u32) unit->texHeight_u16 >> 1;
    x                                 = w * (sizeS << 9) + (unit->drawOffsetX << 9) / 2;
    y                                 = h * (sizeT << 9) + (unit->drawOffsetY * 0x232) / 2;
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) x;
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) y;
}

void putOneP_Obj(Unit *unit) {
    u32 alpha;
    ScreenPos pos;
    s32 sizeT;
    u32 tex;
    s32 sizeS;

    if (unit->unk_10C != 0) {
        unit->texSizeS      = unit->nextTexSizeS;
        unit->texSizeT      = unit->unk_100;
        unit->texWidth      = unit->nextTexWidth;
        unit->texHeight_u16 = unit->unk_104;
        unit->drawOffsetX   = unit->nextDrawOffsetX;
        unit->drawOffsetY   = unit->unk_108;
        unit->unk_10C       = 0;
        ReleaseTexBefore(unit->tex);
        unit->tex     = unit->nextTex;
        unit->nextTex = -1;
    }
    if (unit->tex == -1) {
        return;
    }
    alpha = GetObjAlpha(unit);
    if (alpha == 0) {
        return;
    }
    if (!unit->unk_4_9) {
        pos.x = unit->posX;
        pos.y = unit->posY + unit->height;
        pos.z = unit->posZ;
        objZahyou2ScreenZahyou(&pos);
        unit->screenX = pos.x;
        unit->screenY = pos.y;
        unit->screenZ = pos.z;
        if (unit->screenZ >= 0) {
            AddPutOrder(unit);
        }
    }
    if (unit->selectMode == 3) {
        return;
    }
    *(volatile u32 *) REG_MTX_PUSH_ADDR = 0;
    Set_TrsRotScale_forOBJ(unit);
    Set3DDefaultMaterial(0, 0);
    tex                                       = unit->tex;
    sizeT                                     = GetType_TexSizeT(unit->texSizeT);
    sizeS                                     = GetType_TexSizeS(unit->texSizeS);
    *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR = (tex >> 3) | 0x4c000000 | (sizeS << 20) | (sizeT << 23) | 0x20000000;
    *(volatile u32 *) REG_TEXPLTT_BASE_ADDR   = (unit->paletteAddr + unit->pal * 32) >> 4;
    if (unit->flashFrames != 0) {
        *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x10088c1 | (alpha << 16);
        *(volatile u32 *) REG_BEGIN_VTXS_ADDR   = 1;
        MakeTexCoord(unit->texFlip, unit);
        *(volatile u32 *) REG_COLOR_ADDR = 0x1f;
        unit->flashFrames -= 1;
    } else if (unit->selectMode == 1) {
        if (!gBattle->eventRunning) {
            *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x10088e1 | (alpha << 16);
            *(volatile u32 *) REG_BEGIN_VTXS_ADDR   = 1;
            MakeTexCoord(unit->texFlip, unit);
            *(volatile u32 *) REG_COLOR_ADDR = 0x7fff;
        } else {
            *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x10088c1 | (alpha << 16);
            *(volatile u32 *) REG_BEGIN_VTXS_ADDR   = 1;
            MakeTexCoord(unit->texFlip, unit);
            if (unit->selectMode == 2) {
                if ((gDisplay->frameCount & 0x1f) > 15) {
                    *(volatile u32 *) REG_COLOR_ADDR = (u16) ((gDisplay->frameCount & 0x1f) | 0x4200);
                } else {
                    *(volatile u32 *) REG_COLOR_ADDR = (u16) ((0x1f - (gDisplay->frameCount & 0xf)) | 0x4200);
                }
            } else {
                *(volatile u32 *) REG_COLOR_ADDR = 0x7fff;
            }
        }
    } else if (unit->status != NULL && sUnitDrawColorTable[unit->status->condition] != 0 &&
               (unit->selectMode == 0 || (gBattle->frame & 8))) {
        *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x10088c1 | (alpha << 16);
        *(volatile u32 *) REG_BEGIN_VTXS_ADDR   = 1;
        MakeTexCoord(unit->texFlip, unit);
        *(volatile u32 *) REG_COLOR_ADDR = sUnitDrawColorTable[unit->status->condition];
    } else {
        *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x10088c1 | (alpha << 16);
        *(volatile u32 *) REG_BEGIN_VTXS_ADDR   = 1;
        MakeTexCoord(unit->texFlip, unit);
        if (unit->selectMode == 2) {
            if ((gDisplay->frameCount & 0x1f) > 15) {
                *(volatile u32 *) REG_COLOR_ADDR = (u16) ((gDisplay->frameCount & 0x1f) | 0x4200);
            } else {
                *(volatile u32 *) REG_COLOR_ADDR = (u16) ((0x1f - (gDisplay->frameCount & 0xf)) | 0x4200);
            }
        } else {
            *(volatile u32 *) REG_COLOR_ADDR = 0x7fff;
        }
    }
    PutVtx(unit, sDeathCheckFuncs[65], sDeathCheckFuncs[66]);
    MakeTexCoord(unit->texFlip ^ 1, unit);
    PutVtx(unit, sDeathCheckFuncs[67], sDeathCheckFuncs[68]);
    MakeTexCoord(unit->texFlip ^ 2, unit);
    PutVtx(unit, sDeathCheckFuncs[69], sDeathCheckFuncs[70]);
    MakeTexCoord(unit->texFlip ^ 3, unit);
    PutVtx(unit, sDeathCheckFuncs[71], sDeathCheckFuncs[72]);
    *(volatile u32 *) REG_END_VTXS_ADDR = 0;
    *(volatile u32 *) REG_MTX_POP_ADDR  = 1;
    gBattle->polygonCount += 2;
}
