/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void OS_FreeToHeap(s32, s32, s32);
extern s32 CheckCanIsTherePos(s32, s32, s32);
extern void ObjAZtoAreaAZ(s32 *, s32 *);
extern s32 SetNowDownId_a2(s32, s32, Unit *);
extern s32 SetNowDownId_i2(s32, s32, Unit *);
extern s32 SetNowDownId_a(s32, s32, s32);
extern s32 SetNowDownId_i(s32, s32, s32);
extern s32 GetKisekiTable(s32, s32, s32, s32, s32, s32);
extern void SetNextKisekiPointAndDire(Unit *);
extern s32 CheckShipMoveTiming(Unit *);
extern void CheckAndSetGoingHook(Unit *, s32, s32);
extern void changeAnimationObj(Unit *, s32, s32);
extern s32 GetCanThroughKai(s32, s32, s32, s32, s32);
extern void changeDireForMove(Unit *, s32, s32);

s32 objSetDistance(Unit *unit, s32 x, s32 z) {
    s32 previous, zero;
    s32 route;
    s32 cellX, cellY;
    if (unit->route != 0) {
        if (unit->route != 0) {
            OS_FreeToHeap(0, -1, unit->route);
            unit->route = 0;
        }
        unit->routeLength = 0;
        if (unit->action != 2) {
            unit->action = 0;
            unit->unk_3C = 0;
        }
    }
    unit->destX = x;
    unit->destY = z;
    if (unit->cellX == x && unit->cellY == z) {
        return 0;
    }
    if (CheckCanIsTherePos(unit->collisionType, x, z) == 0) {
        return 0;
    }
    if (unit->destPosX == unit->posX && unit->destPosZ == unit->posZ) {
        cellX = unit->posX;
        cellY = unit->posZ;
        ObjAZtoAreaAZ(&cellX, &cellY);
        unit->cellX         = cellX;
        unit->cellY         = cellY;
        unit->prevCellX     = unit->cellX;
        unit->prevCellY     = unit->cellY;
        unit->levelMask     = SetNowDownId_a2(cellX, cellY, unit);
        unit->cellLevelMask = SetNowDownId_i2(cellX, cellY, unit);
        if (unit->ignoreCollision || unit->forcedMove) {
            gBattle->skipObjBitMap = 1;
        }
        route        = GetKisekiTable(unit->collisionType, unit->cellX, unit->cellY, x, z, unit->cellLevelMask);
        zero         = 0;
        unit->unk_3C = zero;
        if (route != 0) {
            if (unit->action == 2) {
                unit->route       = route;
                unit->routeLength = gBattle->pathNodeCount2;
                return 1;
            }
            unit->route       = route;
            unit->routeLength = gBattle->pathNodeCount2;
            unit->action      = 3;
            previous          = unit->anchorState;
            SetNextKisekiPointAndDire(unit);
            if (unit->isShip != 0 && previous != 2) {
                if ((unit->anchorState) == 2) {
                    unit->action = 0;
                    unit->unk_3C = 0;
                    return 1;
                }
            }
            if (CheckShipMoveTiming(unit) == 1) {
                CheckAndSetGoingHook(unit, x, z);
            } else {
                changeAnimationObj(unit, 0, unit->dir);
                unit->action      = 5;
                unit->actionTimer = 0x3C;
                unit->unk_3C      = 3;
            }
            return 1;
        }
    } else {
        s32 throughMask, dx, dz, absX, absZ;
        if (unit->ignoreCollision || unit->forcedMove) {
            gBattle->skipObjBitMap = 1;
        }
        if (unit->collisionType == 3 || unit->collisionType == 5) {
            throughMask =
                GetCanThroughKai(unit->startCellX, unit->startCellY, unit->levelMask, unit->prevCellX, unit->prevCellY);
            if (throughMask == 0) {
                throughMask = GetCanThroughKai(unit->startCellX, unit->startCellY, -2, unit->prevCellX, unit->prevCellY);
            }
        } else {
            throughMask = SetNowDownId_a(unit->prevCellX, unit->prevCellY, unit->cellLevelMask);
        }
        route    = SetNowDownId_i(unit->prevCellX, unit->prevCellY, throughMask);
        previous = unit->collisionType;
        if (previous != 3 && previous != 5) {
            route &= ~1;
        }
        route = GetKisekiTable(previous, unit->prevCellX, unit->prevCellY, x, z, route);
        if (route != 0) {
            unit->route       = route;
            unit->routeLength = gBattle->pathNodeCount2;
            if (unit->action == 2) {
                return 1;
            }
        } else {
            return 0;
        }
        CheckShipMoveTiming(unit);
        unit->destPosX = (unit->prevCellX << 14) - 0x4E000;
        unit->destPosZ = (unit->prevCellY << 14) - 0x4E000;
        unit->unk_3C   = 3;
        unit->action   = 4;
        CheckAndSetGoingHook(unit, x, z);
        dx = unit->destPosX - unit->posX;
        dz = unit->destPosZ - unit->posZ;
        if ((dx | dz) != 0) {
            absZ = dz < 0 ? -dz : dz;
            absX = dx < 0 ? -dx : dx;
            if (absX >= absZ) {
                dz = 0;
            } else {
                dx = 0;
            }
            changeDireForMove(unit, dx, dz);
        }
        unit->sendMove = 1;
        return 1;
    }
    return zero;
}
