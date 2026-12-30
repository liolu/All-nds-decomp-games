/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 checkCanSeeUnitByUser(Unit *);

void SetFirstUNITOnOff(Unit *unit) {
    if (checkCanSeeUnitByUser(unit) == 1) {
        unit->fadingOut = 0;
        unit->fadeAlpha = 0x1f;
    } else {
        unit->fadingOut = 1;
        unit->fadeAlpha = 1;
    }
}
