/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *searchGundanLeaderObj(u32 kuniNo) {
    Unit *o = gUnits;
    s32 i;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->active && o->status != NULL && o->status->dead == 0 && kuniNo == o->nation) {
            return o;
        }
    }
    return NULL;
}
