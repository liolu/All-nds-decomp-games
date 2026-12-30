/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ShipIsAtHookByKuni(u32);

void ShipIsAtHook(Unit *unit) {
    ShipIsAtHookByKuni(unit->nation);
}
