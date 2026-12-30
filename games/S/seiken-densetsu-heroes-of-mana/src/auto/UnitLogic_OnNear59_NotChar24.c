#include "m2c.h"

u32 GetRnd();
s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);

s32 UnitLogic_OnNear59_NotChar24(void *unit, s32 enemyNo) {
    s32 rollCopy;
    s32 roll;

    if ((distanceForBattle(enemyNo, unit) == 1) && (enemyNo != GetAooNoFromCharNo(0x18))) {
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
