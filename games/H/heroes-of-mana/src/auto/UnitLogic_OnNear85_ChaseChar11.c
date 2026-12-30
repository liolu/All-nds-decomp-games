#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogic_OnNear85_ChaseChar11(s32 unit, s32 enemyNo) {
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
        return 1;
    }
    if (enemyNo != GetAooNoFromCharNo(0xB)) {
        return 0;
    }
    changeOcc(2, unit, enemyNo, 0);
    return 1;
}
