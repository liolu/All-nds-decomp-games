#include "m2c.h"

s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWazaAt();

void UnitLogicB_OnHit25_AttackInRange(s32 self, s32 attacker) {
    ReadySetUpWazaAt();
    if (distanceForBattle(attacker, self) != 1) {
        return;
    }
    changeOcc(3, self, attacker, 0);
}
