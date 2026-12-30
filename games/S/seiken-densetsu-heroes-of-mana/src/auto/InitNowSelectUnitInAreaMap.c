/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

void InitNowSelectUnitInAreaMap(void) {
    s32 i;
    Unit *e = gUnits;
    for (i = 0; i < 0x42; i++, e++) {
        if (e->active && e->areaMapIcon != 0) {
            e->areaMapIcon->palette  = gDisplay->unk_A1C;
            e->areaMapIcon->unk_3F_6 = 0;
        }
    }
}
