/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CheckCanTargetting(Unit *);

s32 SearchUnitFunc(Unit *unit, u32 side) {
    if (side == unit->isEnemy && unit->nation < 4 && CheckCanTargetting(unit) != 0) {
        return 1;
    }
    return 0;
}
