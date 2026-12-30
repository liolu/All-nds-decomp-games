/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 FX_Sqrt(s32);

typedef struct {
    u8 pad0[8];
    u32 : 23;
    u32 f23 : 1;
    u32 : 8;
} UnitView;

void *GetNearerHOOKFromShip(Unit *ship) {
    Unit *e;
    Unit *best;
    s32 bestd;
    s32 i;
    UnitView *unit;
    s32 dy;
    s32 dx;
    s32 d;

    best  = NULL;
    e     = gUnits;
    bestd = 0x02710000;
    i     = 0;
    do {
        if (e->active && (e != (Unit *) ship) && ((unit = ((void *) e->status)) != NULL) && (unit->f23 == 0) &&
            (e->nation == 4)) {
            dy = e->cellY - ship->cellY;
            dx = e->cellX - ship->cellX;
            d  = FX_Sqrt((dx * dx + dy * dy) << 0xC);
            if ((e->cellLevelMask & ship->levelMask) == 0) {
                d += 0x64000;
            }
            if (bestd > d) {
                bestd = d;
                best  = e;
            }
        }
        i += 1;
        e += 1;
    } while (i < 0x42);
    return best;
}