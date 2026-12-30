/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 dir : 3;
    u32 considerType : 8;
    u32 onSavedLevel : 1;
    u32 rest : 20;
} ShipStartBits;
typedef struct {
    ShipStartBits bits;
    s32 posX;
    s32 posZ;
    s32 considerX;
    s32 considerY;
} ShipPlacement;

void MIi_CpuClear16(u16, void *, u32);
void ObjAZtoAreaAZ(s32 *, s32 *);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i2(s32, s32, Unit *);
s32 SetObjsY2forFly(Unit *);
s32 calcUnitSikai(UnitStatus *);
void SetUnitIconByAreaMap(Unit *);
void SetObjActionToNONE(Unit *);
void SetConsiderFromData(Unit *, s32, s32, s32);
void ReadySetUpWaza(Unit *);
void changeOccasion(s32, void *, Unit *, s32, s32);
void SetOrderUnit(Unit *);

s32 SetUpOneFlyShip(u8 id, Unit *ship, ShipPlacement *placement, s32 side) {
    u32 spriteSize;
    s32 cellX;
    s32 cellY;
    s32 none;
    s32 value;
    MIi_CpuClear16(0, ship, 0x110);
    ship->scale  = 0x1000;
    ship->nation = side;
    if (gGameData->nations[side].leaderUnitNo == 0xFFFF) {
        return 0;
    }
    ship->active                           = 1;
    ship->statusNo                         = gGameData->nations[side].leaderUnitNo;
    gGameData->nations[side].shipDoorState = 0;
    ship->selectOrder                      = 0x25;
    ship->isEnemy                          = (side & 1) ? 1 : 0;
    ship->isMine                           = (side == gBattle->myNation) ? 1 : 0;
    ship->dir                              = placement->bits.dir;
    ship->unitNo                           = id;
    ship->isShip                           = 1;
    ship->selectMode                       = 0;
    ship->drawOffsetX                      = (u32) (ship->texWidth = 0x40) >> 1;
    spriteSize                             = 0x20;
    ship->texHeight                        = spriteSize;
    ship->drawOffsetY                      = spriteSize;
    ship->angleY                           = 0x8000 - (ship->dir << 13);
    ship->animPattern                      = ship->dir;
    ship->animFrame                        = 0;
    ship->alpha                            = 31;
    ship->fadeAlpha                        = 31;
    ship->routeLength                      = 0;
    ship->status                           = &gGameData->units[gGameData->nations[side].leaderUnitNo];
    ship->param                = (UnitParamView *) ((u8 *) gGameData->unitParams + 8 + ship->status->unitId * 0x20);
    ship->charNo               = ship->status->charNo;
    value                      = id;
    ship->status->unitObjNo_u8 = value;
    ship->shadowType           = ((UnitParamEntry *) ship->param)->unk_7_0;
    ship->pictureNo            = ship->status->unitId;
    ship->moveSpeed            = ((UnitParamEntry *) ship->param)->unk_0_18 * 0x32;
    if (ship->moveSpeed == 0) {
        ship->moveSpeed = 0x19;
    }
    ship->collisionType = 1;
    none                = -1;
    ship->nextTex       = none;
    ship->tex           = none;
    ship->unk_10C       = 0;
    ship->cellLevelMask = none + 0x10000;
    cellX = ship->posX = placement->posX;
    cellY = ship->posZ = placement->posZ;
    ObjAZtoAreaAZ(&cellX, &cellY);
    ship->destX = cellX;
    ship->cellX = ship->destX;
    ship->destY = cellY;
    ship->cellY = ship->destY;
    if (placement->bits.onSavedLevel) {
        value = ship->status->levelMaskOrWait;
    } else {
        value = SetNowDownId_a(cellX, cellY, -1);
    }
    ship->levelMask     = value;
    ship->cellLevelMask = SetNowDownId_i2(cellX, cellY, ship);
    ship->prevCellX     = cellX;
    ship->prevCellY     = cellY;
    ship->startCellX    = cellX;
    ship->startCellY    = cellY;
    ship->destPosX      = ship->posX;
    ship->destPosZ      = ship->posZ;
    ship->posY          = SetObjsY2forFly(ship);
    ship->reach         = calcUnitSikai(ship->status);
    SetUnitIconByAreaMap(ship);
    ship->fixedHeight = gMapHeightTable[gBattle->mapNo_u16].unk_0_0;
    if (ship->fixedHeight) {
        ship->posY   = gMapHeightTable[gBattle->mapNo_u16].shipHeight;
        ship->height = 0;
    } else {
        ship->height = gMapHeightTable[gBattle->mapNo_u16].shipHeight;
    }
    SetObjActionToNONE(ship);
    SetConsiderFromData(ship, placement->bits.considerType, placement->considerX, placement->considerY);
    ReadySetUpWaza(ship);
    changeOccasion(4, ship->considerType_arr, ship, 0, 0);
    SetOrderUnit(ship);
    return 1;
}
