/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetUnitBaseNoByAoo(Unit *unit) {
    if (unit->status != NULL) {
        return unit->status->unitId;
    }
    return -1;
}
