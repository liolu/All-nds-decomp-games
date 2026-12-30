/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetObjGo(void *);

void SetDestination(Unit *unit, u8 x, u8 y) {
    unit->destX_u8 = x;
    unit->destY_u8 = y;
    SetObjGo(unit);
}
