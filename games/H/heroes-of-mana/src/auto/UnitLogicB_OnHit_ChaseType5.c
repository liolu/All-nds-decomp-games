#include "m2c.h"

s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWazaAt();

void UnitLogicB_OnHit_ChaseType5(s32 self, s32 attacker) {
    ReadySetUpWazaAt();
    if (distanceForBattle(attacker, self) == 1) {
        changeOcc(3, self, attacker, 0);
        return;
    }
    if (GetUnitTypeByNo(attacker) != 5) {
        return;
    }
    changeOcc(2, self, attacker, 0);
}
