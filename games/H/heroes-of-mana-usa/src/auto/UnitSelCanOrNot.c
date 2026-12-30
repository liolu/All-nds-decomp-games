/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *Get_aONEOBJadrsByCharno(s32);

void UnitSelCanOrNot(void *charNo, void *canSelect) {
    s32 allow;
    Unit *unit;
    UnitStatus *status2;

    allow = canSelect;
    unit  = Get_aONEOBJadrsByCharno(charNo);
    if ((unit != NULL) && (status2 = ((void *) unit->status), (status2 != NULL))) {
        status2->bits_4 = (status2->bits_4 & ~0x40000000) | ((u32) (allow << 0x1F) >> 1);
    }
}
