#include "m2c.h"

s32 GetTargetObj();
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

s32 UnitLogicB_OnNear_GathererAttackTarget(s32 self, s32 target) {
    if (target == GetTargetObj()) {
        if (distanceForBattle(target, self) != 1) {
            return 0;
        }
        changeOcc(3, self, target, 0);
        return 1;
    }
    return 0;
}
