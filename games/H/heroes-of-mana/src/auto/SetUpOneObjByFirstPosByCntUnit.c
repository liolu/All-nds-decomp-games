/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s8 x;
    s8 y;
    s8 considerX;
    s8 considerY;
    u32 nation : 4;
    u32 unk_4 : 5;
    u32 dir : 3;
    u32 onSavedLevel : 1;
    u32 unk_13 : 11;
    u32 considerType : 8;
} UnitPlacement;

PatternData *getNewPattern(u16, s32);
PatternData *getNewPatternPalette(u16, s32);
void CancelTransTex2Vram(Unit *);
s32 SearchTexPalMap(u32);
void *MakeBlankPosWork(s32, s32);
s32 GetBlankPos(void *, s32 *, s32 *);
void ReleaseObjWorkOne(Unit *);
void OS_FreeToHeap(s32, s32, void *);
u32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i2(s32, s32, Unit *);
s32 SetObjsY2forFly(Unit *);
s32 SetObjsY2(Unit *);
u8 calcUnitSikai(UnitStatus *);
void SetUnitIconByAreaMap(Unit *);
void SetObjActionToNONE(Unit *);
void SetConsiderFromData(Unit *, u32, s32, s32);
void ReadySetUpWaza(Unit *);
void changeOccasion(s32, void *, Unit *, s32, s32);
void SetOrderUnit(Unit *);
s32 OS_AllocFromHeap(s32, s32, s32);
void SetUnitsGraYofs(Unit *);
void changeAnimationObj(Unit *, s32, s32);
void SetTexPaletteData(s32, s32, u32, s32);

s32 SetUpOneObjByFirstPosByCntUnit(u8 unitNo, Unit *unit, UnitPlacement *placement, s32 flag, s32 index) {
    s32 dx;
    s32 dy;
    s32 nation;
    u16 id;
    s32 x;
    s32 y;
    void *work;
    u32 levels;
    u32 collision;

    nation         = placement->nation;
    unit->nation   = nation;
    id             = gGameData->nations[nation].unitNos[index];
    unit->statusNo = id;
    if (id == 0xffff) {
        return 0;
    }
    unit->selectOrder          = index;
    unit->active               = 1;
    unit->scale                = 0x1000;
    unit->isEnemy              = (nation & 1) ? 1 : 0;
    unit->isMine               = (nation == gBattle->myNation) ? 1 : 0;
    unit->unitNo               = unitNo;
    unit->selectMode           = 0;
    unit->dir                  = placement->dir;
    unit->animPattern          = unit->dir;
    unit->animFrame            = 0;
    unit->alpha                = 0x1f;
    unit->fadeAlpha            = 0x1f;
    unit->routeLength          = 0;
    unit->status               = &gGameData->units[unit->statusNo];
    unit->charNo               = unit->status->charNo;
    unit->param                = (UnitParamView *) ((u8 *) gGameData->unitParams + 8 + unit->status->unitId * 0x20);
    unit->shadowType           = ((UnitParam *) unit->param)->unk_7_0;
    unit->status->unitObjNo_u8 = unitNo;
    unit->status->unavailable  = 0;
    unit->pictureNo            = unit->status->pictureNo;
    unit->moveSpeed            = ((UnitParam *) unit->param)->unk_0_18 * 50;
    if (unit->moveSpeed == 0) {
        unit->moveSpeed = 25;
    }
    unit->collisionType = ((UnitParam *) unit->param)->unk_0_21;
    unit->patternNo     = gUnitPictureTable[unit->pictureNo].ship;
    unit->paletteNo     = gUnitPictureTable[unit->pictureNo].ana;
    unit->pattern       = getNewPattern(unit->patternNo, 0);
    if (gBattle->isMultiplayer && unit->isEnemy) {
        unit->patternPalette = getNewPatternPalette(unit->paletteNo, 3);
    } else {
        unit->patternPalette = getNewPatternPalette(unit->paletteNo, 0);
    }
    unit->nextTex = -1;
    unit->tex     = -1;
    CancelTransTex2Vram(unit);
    unit->unk_10C        = 0;
    unit->ownPaletteAddr = unit->paletteAddr = SearchTexPalMap(unit->patternPalette->size >> 5);
    unit->cellLevelMask                      = 0xffffff;
    x                                        = placement->x;
    y                                        = placement->y;
    if (flag == 0) {
        work = MakeBlankPosWork(x, y);
        if (GetBlankPos(work, &dx, &dy) == 0) {
            ReleaseObjWorkOne(unit);
            unit->active = 0;
            if (work != NULL) {
                OS_FreeToHeap(0, -1, work);
            }
            return 1;
        }
        x += dx - 5;
        y += dy - 5;
        if (work != NULL) {
            OS_FreeToHeap(0, -1, work);
        }
    }
    unit->destX = x;
    unit->cellX = unit->destX;
    unit->destY = y;
    unit->cellY = unit->destY;
    if (placement->onSavedLevel) {
        unit->levelMask = unit->status->levelMaskOrWait;
    } else {
        unit->levelMask = SetNowDownId_a(x, y, -1);
    }
    unit->cellLevelMask = SetNowDownId_i2(x, y, unit);
    if (unit->cellLevelMask == 0) {
        collision = unit->collisionType;
        if (collision != 1 && collision != 5 && (levels = unit->levelMask) != 0) {
            unit->cellLevelMask = (levels | ((levels << 1) | (levels >> 1))) & 0xfffffe;
        }
    }
    unit->prevCellX  = (s8) x;
    unit->prevCellY  = (s8) y;
    unit->startCellX = (s8) x;
    unit->startCellY = (s8) y;
    unit->posX       = (unit->cellX << 14) - 0x4e000;
    unit->posZ       = (unit->cellY << 14) - 0x4e000;
    unit->destPosX   = unit->posX;
    unit->destPosZ   = unit->posZ;
    if (!unit->fixedHeight) {
        if (unit->collisionType == 1 || unit->collisionType == 5) {
            unit->posY = SetObjsY2forFly(unit);
        } else {
            unit->posY = SetObjsY2(unit);
        }
    }
    unit->reach = calcUnitSikai(unit->status);
    SetUnitIconByAreaMap(unit);
    SetObjActionToNONE(unit);
    SetConsiderFromData(unit, placement->considerType, placement->considerX, placement->considerY);
    ReadySetUpWaza(unit);
    changeOccasion(4, unit->considerType_arr, unit, 0, 0);
    SetOrderUnit(unit);
    unit->gfxBufferSize = *unit->pattern->animData;
    unit->gfxBuffer     = OS_AllocFromHeap(0, -1, unit->gfxBufferSize + 0xc);
    SetUnitsGraYofs(unit);
    changeAnimationObj(unit, 0, unit->dir);
    SetTexPaletteData((s32) unit->patternPalette->data, unit->ownPaletteAddr, unit->patternPalette->size, 0);
    return 1;
}
