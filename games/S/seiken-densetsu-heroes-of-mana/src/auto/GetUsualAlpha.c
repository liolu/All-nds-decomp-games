/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetUsualAlpha(Unit *object) {
    s32 alphaBits;
    u32 alpha;

    alphaBits = object->bits_4;
    alpha     = GET_BITS(alphaBits, 15, 5);
    if (alpha == 0x1F) {
        alpha = GET_BITS(alphaBits, 10, 5);
    }
    return alpha;
}
