/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
void MakeTexCoord(s32 mode, Unit *unit) {
    u32 v;
    switch (mode) {
        case 0:
            v = 0;
            break;
        case 1:
            v = (u16) (s16) (unit->texHeight_u16 << 4) << 16;
            break;
        case 2:
            v = (u16) (s16) (unit->texWidth << 4) | ((u16) (s16) (unit->texHeight_u16 << 4) << 16);
            break;
        case 3:
        default:
            v = (u16) (s16) (unit->texWidth << 4);
            break;
    }
    *(volatile u32 *) REG_TEXCOORD_ADDR = v;
}
