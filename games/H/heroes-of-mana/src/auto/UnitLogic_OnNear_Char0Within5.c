#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 GetNearDistance(s32, s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogic_OnNear_Char0Within5(s32 unit, s32 enemyNo) {
    if (enemyNo != GetAooNoFromCharNo(0)) {
        return 0;
    }
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
        return 1;
    }
    if (GetNearDistance(unit, 5) == 0) {
        return 0;
    }
    changeOcc(6, unit, enemyNo, 0);
    return 1;
}
