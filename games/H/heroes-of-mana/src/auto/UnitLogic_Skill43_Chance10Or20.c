#include "game_state.h"
#include "m2c.h"

u32 GetRnd(u32);

s32 UnitLogic_Skill43_Chance10Or20(void) {
    s32 chance;
    u32 flag;
    s32 rollCopy;
    s32 roll;

    flag = gBattle->isAlternateDifficulty;
    if (flag != 0) {
        chance = 0x14;
    } else {
        chance = 0xA;
    }
    roll     = GetRnd(flag);
    rollCopy = roll;
    if ((roll % 100) > chance) {
        return 0;
    }
    return 1;
}
