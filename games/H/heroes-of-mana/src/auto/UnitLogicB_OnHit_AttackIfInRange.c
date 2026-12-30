#include "m2c.h"

s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

void UnitLogicB_OnHit_AttackIfInRange(s32 self, s32 attacker) {
    if (distanceForBattle(attacker, self) != 1) {
        return;
    }
    changeOcc(3, self, attacker, 0);
}
