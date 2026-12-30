#include "game_state.h"
#include "m2c.h"

u32 GetRnd();

s32 UnitLogicB_Skill19_ByHp(Unit *self) {
    s32 result;
    s32 rnd;
    s32 rnd2;

    if (self->status->hp * 100 / self->status->maxHp >= 0x32) {
        rnd = GetRnd();
        if ((rnd % 100) >= 0x14) {
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }
    rnd2 = GetRnd();
    if ((rnd2 % 100) >= 0x4B) {
        return 1;
    }
    return 0;
}
