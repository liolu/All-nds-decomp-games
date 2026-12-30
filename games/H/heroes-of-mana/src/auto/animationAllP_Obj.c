/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void Animation_aONEOBJ(Unit *, s32);
void animationAllP_Obj(s32 a) {
    s32 i;
    Unit *o = gUnits;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->active) {
            Animation_aONEOBJ(o, a);
        }
    }
}
