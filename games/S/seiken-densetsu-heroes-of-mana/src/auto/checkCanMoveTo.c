/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchSamePosObjWithoutShip(Unit *, s32, s32);
s32 CheckNearHook(Unit *);
s32 is_thereEnemy(Unit *, u32);

s32 checkCanMoveTo(Unit *unit) {
    s32 dz;
    s32 dx;
    s32 otherNo;
    s32 delta;
    Unit *other;
    UnitParamView *param;
    if (unit->ignoreCollision) {
        return -1;
    }
    if (unit->forcedMove) {
        return -1;
    }
    delta = unit->destPosZ - unit->posZ;
    if (delta == 0) {
        dz = 0;
    } else if (delta < 0) {
        dz = -1;
    } else {
        dz = 1;
    }
    delta = unit->destPosX - unit->posX;
    if (delta == 0) {
        dx = 0;
    } else if (delta < 0) {
        dx = -1;
    } else {
        dx = 1;
    }
    otherNo = searchSamePosObjWithoutShip(unit, unit->cellX + dx, unit->cellY + dz);
    if (otherNo == -1) {
        return -1;
    }
    param = unit->param;
    other = &gUnits[otherNo];
    if ((param != NULL && param->type == 7) || unit->isShip) {
        if (other->nation == 4) {
            return -1;
        }
    }
    if ((other->param != NULL && other->param->type == 6 && !other->isShip) ||
        (param != NULL && param->type == 6 && !unit->isShip)) {
        return otherNo;
    }
    if (unit->isShip) {
        return -1;
    }
    if (unit->forcedMove) {
        if (other->nation < 5) {
            return -1;
        }
        unit->forcedMove = 0;
        return otherNo;
    }
    if (unit->collisionType == 1 && other->nation < 5 && (unit->collisionType != 1 || other->collisionType != 1)) {
        if (CheckNearHook(unit) != 1 && is_thereEnemy(unit, unit->isEnemy) == -1 && unit->unk_C_8 == 0) {
            goto fail;
        }
    }
    unit->forcedMove = 0;
    return otherNo;
fail:
    return -1;
}
