#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogic_OnNear72_Type7OrChar12(s32 unit, s32 enemyNo) {
    if ((GetUnitTypeByNo(enemyNo) != 7) && (enemyNo != GetAooNoFromCharNo(0xC))) {
        return 0;
    }
    if (distanceForBattle(enemyNo, unit) != 1) {
        return 0;
    }
    changeOcc(3, unit, enemyNo, 0);
    return 1;
}
