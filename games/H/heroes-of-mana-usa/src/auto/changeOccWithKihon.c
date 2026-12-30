/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void changeOccasion(s8, void *, void *, s32, s32);
void changeOccWithKihon(s8 order, Unit *unit, s32 target, s8 targetY) {
    s8 value;
    if (unit->active != 0 && unit->status != 0) {
        if (unit->status->dead == 0) {
            unit->orderType       = order;
            value                 = target;
            unit->orderTarget     = value;
            unit->orderX          = value;
            unit->orderY          = targetY;
            unit->considerType_u8 = 0xff;
            changeOccasion(order, unit->considerType_arr, unit, target, targetY);
        }
    }
}
