/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 nation : 4;
    u32 unk_4 : 5;
    u32 dir : 3;
    u32 onSavedLevel : 1;
    u32 rest : 19;
} MapObjBits;

typedef struct {
    s8 x;
    s8 y;
    u8 hp;
    u8 unk_3;
    MapObjBits bits;
} MapObjPlacement;

typedef struct {
    u32 unk_0;
    s32 bits;
    u32 w8;
} PaletteRes;

void MIi_CpuClear16(s32, void *, s32);
void *getNewPattern(s32, s32);
void *getNewPatternPalette(s32, s32);
void CancelTransTex2Vram(void *);
s32 SearchTexPalMap(s32);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i2(s32, s32, void *);
s32 SetObjsY2(void *);
void SetUnitIconByAreaMap(void *);
void SetObjActionToNONE(void *);
void SetConsiderFromData(void *, s32, s32, s32);
void *OS_AllocFromHeap(s32, s32, void *);
void changeAnimationObj(void *, s32, s32);
void SetTexPaletteData(s32, s32, s32, s32);
void ChgPalletToDarkByHP(void *);

s32 SetUpOneMapObjByFirstPos(s32 unitNo, Unit *unit, MapObjPlacement *placement, s32 patternSet, s32 statusNo, s32 maxHp) {
    s32 cellX;
    s32 cellY;

    MIi_CpuClear16(0, unit, 0x110);
    unit->nation = placement->bits.nation;
    if (statusNo == 0xFFFF) {
        return 0;
    }
    unit->statusNo    = statusNo;
    unit->selectOrder = 0;
    unit->active      = 1;
    unit->scale       = 0x1000;
    unit->isEnemy     = 1;
    unit->isMine      = 0;
    unit->unitNo      = unitNo;
    unit->shadowType  = 1;
    unit->selectMode  = 0;
    unit->dir         = placement->bits.dir;
    unit->animPattern = unit->dir;
    unit->animFrame   = 0;
    unit->alpha       = 0x1F;
    unit->fadeAlpha   = 0x1F;
    unit->routeLength = 0;
    if ((u32) (unit->nation - 5) <= 1) {
        unit->unk_8_27 = 2;
    }

    unit->status                  = (UnitStatus *) (((u8 *) gGameData->units) + statusNo * 0x34);
    unit->status->maxHp           = maxHp & 0xFF;
    unit->status->attackIds       = maxHp & 0xFF;
    unit->status->hp              = placement->hp;
    *((u8 *) unit->status + 0x29) = unitNo;
    unit->charNo                  = unit->status->charNo;
    unit->param                   = 0;
    unit->pictureNo               = 2;
    unit->moveSpeed               = 0x19;
    unit->collisionType           = 0;
    unit->patternNo               = (u16) patternSet;
    unit->paletteNo               = (u16) patternSet;
    {
        u32 picture = unit->status->pictureNo;
        if (picture != 0) {
            unit->pictureNo      = picture;
            unit->patternNo      = ((u16 *) gUnitPictureTable)[unit->pictureNo * 2];
            unit->paletteNo      = ((u16 *) ((u8 *) ((u16 *) gUnitPictureTable) + 2))[unit->pictureNo * 2];
            unit->pattern        = getNewPattern(unit->patternNo, 0);
            unit->patternPalette = getNewPatternPalette(unit->paletteNo, 0);
        } else {
            unit->pattern        = getNewPattern(unit->patternNo, unit->pictureNo);
            unit->patternPalette = getNewPatternPalette(unit->paletteNo, unit->pictureNo);
        }
    }
    unit->nextTex = -1;
    unit->tex     = -1;
    CancelTransTex2Vram(unit);
    unit->unk_10C        = 0;
    unit->paletteAddr    = SearchTexPalMap(((PaletteRes *) ((void *) unit->patternPalette))->w8 >> 5);
    unit->ownPaletteAddr = unit->paletteAddr;
    unit->cellLevelMask  = 0xFFFF;
    cellX                = placement->x;
    cellY                = placement->y;
    unit->destX_u8       = cellX;
    unit->cellX          = cellX;
    unit->destY_u8       = cellY;
    unit->cellY          = cellY;
    if (placement->bits.onSavedLevel != 0) {
        unit->levelMask = unit->status->levelMaskOrWait;
    } else {
        unit->levelMask = SetNowDownId_a(cellX, cellY, 0xFFFF - 0x10000);
    }
    unit->cellLevelMask = SetNowDownId_i2(cellX, cellY, unit);
    unit->prevCellX     = cellX;
    unit->prevCellY     = cellY;
    unit->startCellX    = cellX;
    unit->startCellY    = cellY;
    unit->posX          = (unit->cellX << 14) - 0x4E000;
    unit->posZ          = (unit->cellY << 14) - 0x4E000;
    unit->destPosX      = unit->posX;
    unit->destPosZ      = unit->posZ;
    unit->posY          = SetObjsY2(unit);
    unit->reach         = 0;
    SetUnitIconByAreaMap(unit);
    SetObjActionToNONE(unit);
    SetConsiderFromData(unit, 0, 0, 0);
    unit->gfxBufferSize = **(s32 **) (((u8 *) ((void *) unit->pattern)) + 0x10);
    unit->gfxBuffer     = OS_AllocFromHeap(0, -1, (u8 *) 0 + unit->gfxBufferSize + 0xC);
    changeAnimationObj(unit, 0, unit->dir);
    SetTexPaletteData(((PaletteRes *) ((void *) unit->patternPalette))->bits, unit->ownPaletteAddr,
                      ((PaletteRes *) ((void *) unit->patternPalette))->w8, 0);
    if ((u32) (unit->nation - 5) <= 1) {
        ChgPalletToDarkByHP(unit);
    }
    return 1;
}
