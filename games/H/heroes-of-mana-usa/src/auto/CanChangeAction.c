/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CanChangeAction(Unit *unit) {
    s32 action;
    if (unit->active == 0) {
        return 0;
    }
    if (unit->status == 0) {
        return 0;
    }
    if (unit->status->dead != 0) {
        return 0;
    }
    action = unit->action;
    if (action == 0x10) {
        return 0;
    }
    if (action != 0xf) {
        return 1;
    }
    return 0;
}
