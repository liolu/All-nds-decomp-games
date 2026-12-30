#include "game_state.h"
#include "m2c.h"

u32 GetRnd(u32);

s32 UnitLogic_Skill81_Chance30Or60(void) {
    s32 chance;
    u32 flag;
    s32 rollCopy;
    s32 roll;

    flag = gBattle->isAlternateDifficulty;
    if (flag != 0) {
        chance = 0x3C;
    } else {
        chance = 0x1E;
    }
    roll     = GetRnd(flag);
    rollCopy = roll;
    if ((roll % 100) > chance) {
        return 0;
    }
    return 1;
}
