/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DoSameRaceChoice(void) {
    s32 i;
    Unit *unit;
    s32 count;
    u32 race;

    count = 0;
    i     = 0;
    unit  = gUnits;
    race  = -1U;
    for (; i < 0x42; i++, unit++) {
        if (unit->active && unit->status != NULL) {
            if (!unit->status->dead && unit->selectMode == 1) {
                if (unit->param == NULL) {
                    count = 0;
                    break;
                }
                if (race == -1U) {
                    count += 1;
                    race = unit->param->type;
                } else if (race == unit->param->type) {
                    count += 1;
                } else {
                    count = 0;
                    break;
                }
            }
        }
    }
    return count;
}
