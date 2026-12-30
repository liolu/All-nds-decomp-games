#include "m2c.h"

s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWazaAt();

void UnitLogic_OnHit_AttackInRange20(s32 unit, s32 attackerNo) {
    ReadySetUpWazaAt();
    if (distanceForBattle(attackerNo, unit) != 1) {
        return;
    }
    changeOcc(3, unit, attackerNo, 0);
}
