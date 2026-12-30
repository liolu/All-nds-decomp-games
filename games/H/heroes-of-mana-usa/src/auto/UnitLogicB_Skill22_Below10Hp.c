#include "game_state.h"
#include "m2c.h"

u32 GetRnd();

s32 UnitLogicB_Skill22_Below10Hp(Unit *self) {
    s32 result;
    s32 rnd;

    if (self->status->hp * 100 / self->status->maxHp < 0xA) {
        rnd = GetRnd();
        if ((rnd % 100) > 0x32) {
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }
    return 0;
}
