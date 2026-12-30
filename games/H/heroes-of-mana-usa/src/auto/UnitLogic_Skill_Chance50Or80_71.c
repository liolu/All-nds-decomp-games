#include "game_state.h"
#include "m2c.h"

u32 GetRnd(u32);

s32 UnitLogic_Skill_Chance50Or80_71(void) {
    s32 chance;
    u32 flag;
    s32 rollCopy;
    s32 roll;

    flag = gBattle->isAlternateDifficulty;
    if (flag != 0) {
        chance = 0x50;
    } else {
        chance = 0x32;
    }
    roll     = GetRnd(flag);
    rollCopy = roll;
    if ((roll % 100) > chance) {
        return 0;
    }
    return 1;
}
