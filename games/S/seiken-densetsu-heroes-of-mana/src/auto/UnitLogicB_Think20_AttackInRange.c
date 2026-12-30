#include "m2c.h"

s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(s32);

void UnitLogicB_Think20_AttackInRange(s32 self) {
    s32 target;

    ReadySetUpWaza();
    target = GetEnemyInOneUnitSite(self);
    if (target == -1) {
        return;
    }
    if (distanceForBattle(target, self) != 1) {
        return;
    }
    changeOcc(3, self, target, 0);
}
