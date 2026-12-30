/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 SetNowDownId_a(s32 x, s32 y, s32 mask) {
    u8 *grid   = gBattle->terrainGrid;
    u16 offset = *(u16 *) (grid + (x + y * 40) * 2);
    s32 levels = *(s32 *) (grid + offset);
    levels &= mask;
    return levels & 0xfffffe;
}
