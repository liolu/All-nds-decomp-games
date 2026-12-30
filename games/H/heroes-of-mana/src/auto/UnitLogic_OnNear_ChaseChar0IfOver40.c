#include "game_state.h"
#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);

s32 UnitLogic_OnNear_ChaseChar0IfOver40(Unit *aoo, s32 enemyNo) {

    if (aoo->status->hp * 100 / aoo->status->maxHp < 0x28) {
        return 0;
    }
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return 1;
    }
    if (enemyNo != GetAooNoFromCharNo(0)) {
        return 0;
    }
    changeOcc(2, aoo, enemyNo, 0);
    return 1;
}
