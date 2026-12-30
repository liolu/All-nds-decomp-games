#include "game_state.h"
#include "m2c.h"

u32 GetRnd();

s32 UnitLogicB_Skill_Chance20Below50Hp(Unit *self) {
    s32 rnd;

    if (self->status->hp * 100 / self->status->maxHp >= 0x32) {
        return 0;
    }
    rnd = GetRnd();
    if ((rnd % 100) < 0x14) {
        return 1;
    }
    return 0;
}
