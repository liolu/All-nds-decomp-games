#include "game_state.h"
#include "m2c.h"

u32 GetRnd();

s32 UnitLogicB_Skill24_ByMissingHp(Unit *self) {
    s32 missingHpPercent;
    s32 rnd;

    missingHpPercent = 0x64 - (self->status->hp * 100 / self->status->maxHp);
    rnd              = GetRnd();
    if ((rnd % 50) <= missingHpPercent) {
        return 1;
    }
    return 0;
}
