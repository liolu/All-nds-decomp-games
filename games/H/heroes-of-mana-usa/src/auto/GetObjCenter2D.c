/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void objZahyou2ScreenZahyou(s32 *);

void GetObjCenter2D(Unit *unit, s32 *out) {
    out[0] = unit->posX;
    out[1] = unit->posY + unit->height + ((unit->drawOffsetY - unit->texHeight_u16 / 3) * 0x1000) / 7;
    out[2] = unit->posZ;
    objZahyou2ScreenZahyou(out);
}
