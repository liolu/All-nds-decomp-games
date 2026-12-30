/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckGundanGetOutFinish(u32 groupNo) {
    Unit *o = gUnits;
    s32 i;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->active && o->status != NULL && o->status->dead == 0 && groupNo == o->nation && o->forcedMove) {
            return 0;
        }
    }
    return 1;
}
