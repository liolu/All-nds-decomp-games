#include "game_state.h"
#include "m2c.h"

s32 GetUnitType(Unit *);
s32 GetNearDistance(Unit *, s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);

s32 UnitLogic_OnNear_ChaseIfOver80(Unit *aoo, s32 enemyNo) {
    UnitStatus *status;

    if ((aoo->status->hp * 100 / aoo->status->maxHp < 0x32) && (GetUnitType(aoo) == 5)) {
        return 0;
    }
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return 1;
    }
    if ((GetNearDistance(aoo, 3) == 0) || (aoo->status->hp * 100 / aoo->status->maxHp < 0x50)) {
        return 0;
    }
    changeOcc(2, aoo, enemyNo, 0);
    return 1;
}
