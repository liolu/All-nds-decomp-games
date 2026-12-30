#include "game_state.h"
#include "m2c.h"

u32 GetRnd();

s32 UnitLogic_Skill_HalfChanceBelow5Hp(Unit *unit) {
    s32 useSkill;
    s32 roll;

    if (unit->status->hp * 100 / unit->status->maxHp < 5) {
        roll = GetRnd();
        if ((roll % 100) > 0x32) {
            useSkill = 1;
        } else {
            useSkill = 0;
        }
        return useSkill;
    }
    return 0;
}
