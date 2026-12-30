#include "m2c.h"

u32 GetRnd();
s32 GetNearDistance(void *, s32);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);

s32 UnitLogic_OnNear_Approach11(void *unit, s32 enemyNo) {
    s32 rollCopy;
    s32 roll;

    if (GetNearDistance(unit, 3) == 0) {
        return 0;
    }
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
        return 1;
    }
    roll     = GetRnd();
    rollCopy = roll;
    if ((roll % 100) >= M2C_FIELD(M2C_FIELD(unit, void **, 0xEC), u8 *, 6)) {
        return 0;
    }
    changeOcc(6, unit, enemyNo, 0);
    return 1;
}
