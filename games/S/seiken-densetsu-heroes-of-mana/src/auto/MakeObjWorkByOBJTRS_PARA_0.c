/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

/* unit parameters from offset 8 of a UnitParam */
typedef struct ParamView {
    u32 : 18;
    u32 speed : 3;
    u32 : 11;
    u8 pad_4[3];
    u8 shadowType : 3;
    u8 : 5;
} ParamView;

typedef struct ParamRecord {
    ParamView view;
    u8 pad_8[0x20 - 8];
} ParamRecord;

typedef struct ParamTable {
    u8 pad_0[8];
    ParamRecord records[1];
} ParamTable;

typedef struct {
    u32 active : 1;
    u32 dir : 3;
    u32 isEnemy : 1;
    u32 collisionType : 3;
    u32 nation : 4;
    u32 isShip : 1;
    u32 animNo : 6;
    u32 unk_0_19 : 13;
    s16 posX;
    s16 posY;
    s16 posZ;
    u8 unk_0A[2];
    s32 levelMask;
    u8 unk_10[4];
    u16 pictureNo : 12;
    u16 reach : 4;
    u16 statusNo;
} UnitTransferParams;

u16 Units_CreateUnit(s32, s32, s32);
u32 GetJunbanKuniUnit(u32, u32);
PatternData *getNewPattern(s32, s32);
PatternData *getNewPatternPalette(s32, s32);
PatternData *SearchObjPat(s32, s32);
PatternData *SearchObjPal(s32, s32);
void SetUnitIconByAreaMap(Unit *);
void ObjAZtoAreaAZ(s32 *, s32 *);
s32 SetNowDownId_i2(s32, s32, Unit *);
s32 SetHikusenMdl(s32);
s32 SetHikusenChainMdl(void);
s32 SetHikusenAnchorMdl(s32);
s32 OS_AllocFromHeap(s32, s32, u32);
void SetUnitsGraYofs(Unit *);
void changeAnimationObj(Unit *, s32, s32);
void SetObjActionToNONE(Unit *);
s32 SearchTexPalMap(u32);
void SetTexPaletteData(u32, s32, u32, s32);
void SetConsiderFromData(Unit *, s32, s32, s32);

void MakeObjWorkByOBJTRS_PARA_0(s32 unitNo, UnitTransferParams *params, s32 mode) {
    Unit *unit;
    s32 areaX;
    s32 areaZ;

    gUnits[unitNo].active = params->active;
    unit                  = &gUnits[unitNo];
    if (unit->active) {
        unit->scale         = 0x1000;
        unit->dir           = params->dir;
        unit->isEnemy       = params->isEnemy;
        unit->nation        = params->nation;
        unit->isMine        = (params->nation == gBattle->myNation) ? 1 : 0;
        unit->collisionType = params->collisionType;
        unit->isShip        = params->isShip;
        unit->posX          = params->posX << 4;
        unit->posY          = params->posY << 4;
        unit->posZ          = params->posZ << 4;
        unit->levelMask     = params->levelMask;
        if (params->statusNo == 0xffff) {
            params->statusNo = Units_CreateUnit(unit->isShip, 0, params->nation);
            if (params->statusNo == 0xffff) {
                params->statusNo = 0;
            }
        }
        unit->statusNo          = params->statusNo;
        unit->selectOrder       = GetJunbanKuniUnit(params->nation, unit->statusNo);
        unit->reach             = params->reach;
        unit->unitNo            = unitNo;
        unit->status            = &gGameData->units[unit->statusNo];
        unit->status->unitObjNo = unitNo;
        if (unit->nation >= 4) {
            if (unit->nation == 5 || unit->nation == 6) {
                unit->unk_8_27 = 2;
            }
            unit->param       = NULL;
            unit->moveSpeed   = 0;
            unit->shadowType  = 1;
            unit->patternNo   = params->pictureNo;
            unit->paletteNo   = params->pictureNo;
            unit->pictureNo   = 2;
            unit->selectMode  = 0;
            unit->alpha       = 0x1f;
            unit->fadeAlpha   = 0x1f;
            unit->routeLength = 0;
            if (mode == 1) {
                unit->pattern        = getNewPattern(unit->patternNo, unit->pictureNo);
                unit->patternPalette = getNewPatternPalette(unit->paletteNo, unit->pictureNo);
            } else {
                unit->pattern = SearchObjPat(unit->patternNo, unit->pictureNo);
                unit->pattern->refCount++;
                unit->patternPalette = SearchObjPal(unit->paletteNo, unit->pictureNo);
                unit->patternPalette->refCount++;
            }
        } else {
            unit->param      = (UnitParamView *) &((ParamTable *) gGameData->unitParams)->records[unit->status->unitId].view;
            unit->moveSpeed  = ((ParamView *) unit->param)->speed * 50;
            unit->shadowType = ((ParamView *) unit->param)->shadowType;
            if (unit->isShip) {
                unit->animNo      = 0;
                unit->pictureNo   = params->pictureNo;
                unit->selectMode  = 0;
                unit->texWidth    = 0x40;
                unit->drawOffsetX = unit->texWidth / 2;
                unit->texHeight   = 0x20;
                unit->drawOffsetY = unit->texHeight;
                unit->angleY      = 0x8000 - (unit->dir << 13);
                unit->animPattern = unit->dir;
                unit->animFrame   = 0;
                unit->alpha       = 0x1f;
                unit->fadeAlpha   = 0x1f;
                unit->routeLength = 0;
                unit->fixedHeight = gMapHeightTable[gBattle->mapNo_u16].unk_0_0;
                if (unit->fixedHeight) {
                    unit->posY   = gMapHeightTable[gBattle->mapNo_u16].shipHeight;
                    unit->height = 0;
                } else {
                    unit->height = gMapHeightTable[gBattle->mapNo_u16].shipHeight;
                }
            } else {
                unit->animNo      = params->animNo;
                unit->pictureNo   = params->pictureNo;
                unit->selectMode  = 0;
                unit->animPattern = unit->dir;
                unit->animFrame   = 0;
                unit->fadeAlpha   = 0x1f;
                unit->alpha       = 0x1f;
                unit->routeLength = 0;
                unit->patternNo   = gUnitPictureTable[unit->pictureNo].ship;
                unit->paletteNo   = gUnitPictureTable[unit->pictureNo].ana;
                if (mode == 1) {
                    unit->pattern = getNewPattern(unit->patternNo, 0);
                    if (gBattle->isMultiplayer && unit->isEnemy) {
                        unit->patternPalette = getNewPatternPalette(unit->paletteNo, 3);
                    } else {
                        unit->patternPalette = getNewPatternPalette(unit->paletteNo, 0);
                    }
                } else {
                    unit->pattern = SearchObjPat(unit->patternNo, 0);
                    unit->pattern->refCount++;
                    if (gBattle->isMultiplayer && unit->isEnemy) {
                        unit->patternPalette = SearchObjPal(unit->paletteNo, 3);
                    } else {
                        unit->patternPalette = SearchObjPal(unit->paletteNo, 0);
                    }
                    unit->patternPalette->refCount++;
                }
            }
        }
        SetUnitIconByAreaMap(unit);
        if (unit->moveSpeed == 0) {
            unit->moveSpeed = 25;
        }
        unit->nextTex = -1;
        unit->tex     = -1;
        unit->unk_10C = 0;
        areaX         = unit->posX;
        areaZ         = unit->posZ;
        ObjAZtoAreaAZ(&areaX, &areaZ);
        unit->cellX         = areaX;
        unit->prevCellX     = unit->cellX;
        unit->cellY         = areaZ;
        unit->prevCellY     = unit->cellY;
        unit->cellLevelMask = SetNowDownId_i2(areaX, areaZ, unit);
        unit->destPosX      = unit->posX;
        unit->destPosZ      = unit->posZ;
        if (unit->isShip) {
            if (unit->param != NULL) {
                unit->gfxBuffer = SetHikusenMdl(unit->status->pictureNo);
            } else {
                unit->gfxBuffer = SetHikusenMdl(0);
            }
            unit->chainModel  = SetHikusenChainMdl();
            unit->anchorModel = SetHikusenAnchorMdl(0);
        } else {
            unit->gfxBufferSize = *unit->pattern->animData;
            unit->gfxBuffer     = OS_AllocFromHeap(0, -1, unit->gfxBufferSize + 12);
            SetUnitsGraYofs(unit);
            changeAnimationObj(unit, 0, unit->dir);
            SetObjActionToNONE(unit);
            unit->paletteAddr    = SearchTexPalMap(unit->patternPalette->size >> 5);
            unit->ownPaletteAddr = unit->paletteAddr;
            SetTexPaletteData(unit->patternPalette->data, unit->ownPaletteAddr, unit->patternPalette->size, 0);
        }
        SetConsiderFromData(unit, 0, 0, 0);
    }
}
