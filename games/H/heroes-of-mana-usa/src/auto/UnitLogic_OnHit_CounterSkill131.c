#include "m2c.h"

u32 GetRnd();
s32 ActionWazaByLogic(s32, s32, s32, s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWazaAt();

void UnitLogic_OnHit_CounterSkill131(s32 unit, s32 attackerNo) {
    s32 rollCopy;
    s32 roll;

    ReadySetUpWazaAt();
    if (distanceForBattle(attackerNo, unit) == 1) {
        roll     = GetRnd();
        rollCopy = roll;
        if ((roll % 100) >= 0x32) {
            return;
        }
        ActionWazaByLogic(unit, 0xE, 0x131, -1);
        return;
    }
    changeOcc(2, unit, attackerNo, 0);
}
