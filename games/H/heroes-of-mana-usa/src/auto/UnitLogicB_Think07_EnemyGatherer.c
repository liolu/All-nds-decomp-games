#include "game_state.h"
#include "m2c.h"

void changeOccWithKihon(s32, Unit *, s32, s32);
void changeOcc(s32, Unit *, s32, s32);
s32 ShipIsAtHook(Unit *);
s32 GetGaiaFromShip(Unit *);
s32 GetTrentFromShip(Unit *);
s32 GetGaiaTrentFromShip(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetEnemyInSite(Unit *);
s32 CheckObjIsResource(s32);

void UnitLogicB_Think07_EnemyGatherer(Unit *gatherer) {
    Nation *nations;
    s32 isThere;
    s32 target;
    s32 flag;
    nations = gGameData->nations;
    changeOccWithKihon(0, gatherer, 0, 0);
    flag = gatherer->status->carriedResource != 0;
    if (flag == 1) {
        target = ShipIsAtHook(gatherer);
        if (target == -1) {
            return;
        }
        changeOcc(2, gatherer, target, 0);
        return;
    }
    if (nations[1].gaia < 3) {
        target = GetGaiaFromShip(gatherer);
    } else {
        target = GetTrentFromShip(gatherer);
    }
    if (target == 1) {
        target = GetGaiaTrentFromShip(gatherer);
    }
    if (target != -1) {
        changeOcc(2, gatherer, target, 0);
        isThere = 0;
        if (gatherer->cellX == gUnitTileX[target].tile) {
            if (gatherer->cellY == gUnitTileZ[target].tile) {
                isThere = 1;
            }
        }
        flag = isThere != 0;
        if (flag == 1) {
            changeOcc(3, gatherer, target, 0);
        }
        return;
    }
    target = GetEnemyInOneUnitSite(gatherer);
    if (target == -1) {
        target = GetEnemyInSite(gatherer);
    }
    if (CheckObjIsResource(target) != 1) {
        return;
    }
    if (gUnitStatusPtrs[target].status->hp == 0) {
        return;
    }
    changeOcc(2, gatherer, target, 0);
    if (gatherer->cellX != gUnitTileX[target].tile) {
        return;
    }
    if (gatherer->cellY != gUnitTileZ[target].tile) {
        return;
    }
    changeOcc(3, gatherer, target, 0);
}
