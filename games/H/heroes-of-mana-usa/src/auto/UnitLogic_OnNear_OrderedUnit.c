#include "game_state.h"
#include "m2c.h"

s32 GetUnitBaseNoByAoo(Unit *);
s32 GetUnitType(Unit *);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);

s32 UnitLogic_OnNear_OrderedUnit(Unit *aoo, s32 enemyNo) {
    s32 maxDistance;
    UnitStatus *status;

    if ((aoo->status->hp * 100 / aoo->status->maxHp < 0x1E) && (GetUnitType(aoo) == 5)) {
        return 0;
    }
    status = aoo->status;
    if (status->hp * 100 / status->maxHp < 0x32) {
        maxDistance = 1;
    } else {
        maxDistance = 5;
    }
    if (GetNearDistance(aoo, maxDistance) == 0) {
        return 0;
    }
    if ((GetUnitBaseNoByAoo(aoo) == 0x56) || (GetUnitBaseNoByAoo(aoo) == 0x72)) {
        return 0;
    }
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return 1;
    }
    if ((GetUnitType(aoo) == 5) || (GetUnitType(aoo) == 6) || (aoo->status->hp * 100 / aoo->status->maxHp < 0x32)) {
        return 0;
    }
    if (GetNearDistance(aoo, 2) != 0) {
        return 0;
    }
    changeOcc(2, aoo, enemyNo, 0);
    return 1;
}
