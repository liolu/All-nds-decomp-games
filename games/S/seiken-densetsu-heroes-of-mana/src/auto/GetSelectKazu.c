/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetSelectKazu(void) {
    s32 n   = 0;
    Unit *u = gUnits;
    s32 i   = 0;
    do {
        if (u->active) {
            if (u->selectMode == 1) {
                UnitStatus *s = u->status;
                if (s != 0) {
                    if (s->dead == 0) {
                        if (u->isMine != 0) {
                            n += 1;
                        }
                    }
                }
            }
        }
        i++;
        u++;
    } while (i < 0x42);
    return n;
}
