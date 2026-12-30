#include "m2c.h"

s32 GetTargetObj();
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogic_OnNear_GathererAttackTarget(s32 unit, s32 enemyNo) {
    if (enemyNo == GetTargetObj()) {
        if (distanceForBattle(enemyNo, unit) != 1) {
            return 0;
        }
        changeOcc(3, unit, enemyNo, 0);
        return 1;
    }
    return 0;
}
