/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void OneMovePartysIconInAreaMapByMapXY(void *);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i2(s32, s32, void *);
void SetObjActionToNONE(void *);
s32 SetObjsY2(void *);
s32 SetObjsY2forFly(void *);

void SetUnitXZposition(Unit *unit, s32 x, s32 z) {
    s8 sx;
    s8 sz;
    u32 k;

    unit->cellX         = x;
    unit->cellY         = z;
    unit->levelMask     = SetNowDownId_a(x, z, -1);
    unit->cellLevelMask = SetNowDownId_i2(x, z, unit);
    sx                  = x;
    unit->startCellX    = sx;
    sz                  = z;
    unit->startCellY    = sz;
    unit->prevCellX     = sx;
    unit->prevCellY     = sz;
    unit->posX          = (x << 0xE) - 0x4E000;
    unit->posZ          = (z << 0xE) - 0x4E000;
    unit->destPosX      = unit->posX;
    unit->destPosZ      = unit->posZ;
    unit->destX         = unit->cellX;
    unit->destY         = unit->cellY;
    k                   = unit->collisionType;
    if (k == 1 || k == 5) {
        unit->posY = SetObjsY2forFly(unit);
    } else {
        unit->posY = SetObjsY2(unit);
    }
    SetObjActionToNONE(unit);
    OneMovePartysIconInAreaMapByMapXY(unit);
}
