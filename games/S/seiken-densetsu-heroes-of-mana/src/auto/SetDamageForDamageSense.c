/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 changeAnimationObj(void *, u32, u32);

s32 SetDamageForDamageSense(Unit *unit) {
    u32 result;

    result = unit->status->unk_8_18;
    if (result != 0) {
        if (gBattle->eventRunning != 0) {
            result       = ((unit->bits_C & ~0x38000000) | 0x18000000) & ~0x700;
            unit->bits_C = result;
        } else {
            result = unit->action;
            if ((result != 0) && (result != 5) && (result != 6)) {

            } else {
                unit->action = 6;
                changeAnimationObj(unit, unit->status->unk_8_18, unit->dir);
                result            = 1;
                unit->unk_C_8     = 0;
                unit->animOnce    = 1;
                unit->actionTimer = 1;
            }
        }
    }
    return result;
}