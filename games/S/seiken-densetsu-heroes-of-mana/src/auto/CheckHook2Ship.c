/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 IsThereHookPosition(Unit *);

s32 CheckHook2Ship(Unit *unit) {
    if (gBattle->isMultiplayer && gBattle->isChild) {
        return 0;
    }
    if (unit->isShip) {
        return 0;
    }
    if (unit->nation >= 4) {
        return 0;
    }
    if (unit->cellX != unit->destX || unit->cellY != unit->destY) {
        return 0;
    }
    if (unit->action != 0x10 && IsThereHookPosition(unit) == 1) {
        unit->action      = 0xF;
        unit->actionTimer = 0;
        return 1;
    }
    return 0;
}
