#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogicB_OnNear21_ChaseChar0(s32 self, s32 target) {
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return 1;
    }
    if (target != GetAooNoFromCharNo(0)) {
        return 0;
    }
    changeOcc(2, self, target, 0);
    return 1;
}
