#include "m2c.h"

s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogicB_OnNear_Type5Only(s32 self, s32 target) {
    if ((distanceForBattle(target, self) == 1) && (GetUnitTypeByNo(target) == 5)) {
        changeOcc(3, self, target, 0);
        return 1;
    }
    if (GetUnitTypeByNo(target) != 5) {
        return 0;
    }
    changeOcc(2, self, target, 0);
    return 1;
}
