/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckHook2Ship(Unit *);
s32 CheckNearHook(Unit *);
void SetShipAnchor(Unit *);
s32 checkCanMoveTo(Unit *);
void Logic_separateForObstacle(Unit *, s32);
void changeDireForMove(Unit *, s32, s32);
s32 GetDirectionByAddXZ(s32, s32);
void changeAnimationObj(Unit *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);

void SetNextKisekiPointAndDire(Unit *unit) {
    s32 dx;
    s32 dz;
    s32 step;
    s32 blocker;
    if (CheckHook2Ship(unit) == 1) {
        return;
    }
    if (CheckNearHook(unit) == 1) {
        SetShipAnchor(unit);
        return;
    }
    unit->routeLength--;
    unit->destPosX = (((u8 *) unit->route)[unit->routeLength * 2] << 14) - 0x4e000;
    unit->destPosZ = (((u8 *) unit->route)[unit->routeLength * 2 + 1] << 14) - 0x4e000;
    dz             = unit->destPosZ - unit->posZ;
    dx             = unit->destPosX - unit->posX;
    if (dx == 0 && dz == 0) {
        return;
    }
    if ((dx < 0 ? -dx : dx) >= (dz < 0 ? -dz : dz)) {
        unit->destPosZ = unit->posZ;
        dz             = 0;
    } else {
        unit->destPosX = unit->posX;
        dx             = 0;
    }
    unit->routeLength++;
    blocker = checkCanMoveTo(unit);
    if (blocker == -1) {
        if (dx == 0) {
            step = 0;
        } else if (dx < 0) {
            step = -1;
        } else {
            step = 1;
        }
        unit->prevCellX = unit->cellX + step;
        if (dz == 0) {
            step = 0;
        } else if (dz < 0) {
            step = -1;
        } else {
            step = 1;
        }
        unit->prevCellY = unit->cellY + step;
    } else {
        unit->destPosX = unit->posX;
        unit->destPosZ = unit->posZ;
        if (!gBattle->eventRunning) {
            Logic_separateForObstacle(unit, blocker);
        }
        return;
    }
    if (!unit->forcedMove || !gBattle->eventRunning) {
        unit->destPosX = (unit->prevCellX << 14) - 0x4e000;
        unit->destPosZ = (unit->prevCellY << 14) - 0x4e000;
    }
    unit->sendMove = 1;
    if (!unit->dirLocked) {
        changeDireForMove(unit, dx, dz);
    } else {
        unit->dir = GetDirectionByAddXZ(dx, dz);
        changeAnimationObj(unit, 1, unit->dir);
    }
    if (unit->routeLength == 0 && unit->route != 0) {
        OS_FreeToHeap(0, -1, (void *) unit->route);
        unit->route = 0;
    }
}
