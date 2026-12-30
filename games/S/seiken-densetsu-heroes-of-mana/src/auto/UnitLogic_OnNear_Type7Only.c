#include "m2c.h"

u32 GetRnd();
s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);

s32 UnitLogic_OnNear_Type7Only(void *unit, s32 enemyNo) {
    s32 rollCopy;
    s32 roll;

    if (GetUnitTypeByNo(enemyNo) != 7) {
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
