#include "m2c.h"

u32 GetRnd();
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 ReadySetUpWazaAt();

void UnitLogic_OnHit_ApproachChance(void *unit, s32 attackerNo) {
    s32 rollCopy;
    s32 roll;

    ReadySetUpWazaAt();
    if (distanceForBattle(attackerNo, unit) == 1) {
        changeOcc(3, unit, attackerNo, 0);
        return;
    }
    roll     = GetRnd();
    rollCopy = roll;
    if ((roll % 100) >= M2C_FIELD(M2C_FIELD(unit, void **, 0xEC), u8 *, 6)) {
        return;
    }
    changeOcc(6, unit, attackerNo, 0);
}
