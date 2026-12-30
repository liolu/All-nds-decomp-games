/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

s32 ShipIsAtHook(Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetUnitNoFromOrder(Unit *);
s32 CheckObjIsResource(s32);
s32 IsItEnemy(Unit *, s32);
s32 GetNearDistance(Unit *, s32);
s32 GetEnemyInOneUnitSite(Unit *);
void changeOccWithKihon(s32, Unit *, s32, s32);

static inline s32 isCarrying(Unit *unit) {
    return unit->status->carriedResource != 0;
}

static inline s32 isSameCell(Unit *unit, s32 target) {
    s32 same = 0;
    if (unit->cellX == gUnitTileX[target].tile) {
        if (unit->cellY == gUnitTileZ[target].tile) {
            same = 1;
        }
    }
    return same != 0;
}

void UnitLogicB_Think02_PlayerGatherer(Unit *unit) {
    s32 target, resource, r, same, t;

    if (isCarrying(unit) == 1) {
        target = ShipIsAtHook(unit);
        if (target == -1) {
            return;
        }
        changeOcc(2, unit, target, 0);
        return;
    }
    target = GetUnitNoFromOrder(unit);
    if (target != -1) {
        if (CheckObjIsResource(target) == 1) {
            if (gUnitStatusPtrs[target].status->hp == 0) {
                return;
            }
            changeOcc(2, unit, target, 0);
            if (unit->cellX == gUnitTileX[target].tile && unit->cellY == gUnitTileZ[target].tile) {
                changeOcc(3, unit, target, 0);
            }
        } else {
            changeOcc(6, unit, target, 0);
            if (isSameCell(unit, target) == 1) {
                if (IsItEnemy(unit, target) == 1) {
                    changeOcc(3, unit, target, 0);
                }
            }
        }
    } else {
        if (GetNearDistance(unit, 2) != 1) {
            return;
        }
        resource = GetEnemyInOneUnitSite(unit);
        if (CheckObjIsResource(resource) != 1) {
            return;
        }
        if (gUnitStatusPtrs[resource].status->hp == 0) {
            return;
        }
        changeOccWithKihon(2, unit, resource, 0);
        if (unit->cellX == gUnitTileX[resource].tile && unit->cellY == gUnitTileZ[resource].tile) {
            changeOcc(3, unit, resource, 0);
        }
    }
}
