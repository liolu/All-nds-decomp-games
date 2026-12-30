/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetID_takasa(s32 x, s32 y, u32 mask) {
    u8 *grid   = gBattle->terrainGrid;
    s32 offset = (y * 0x28 + x) * 2;
    u32 *height;
    u32 levels;
    s32 i;
    u32 bit = 1;
    offset  = *(u16 *) (grid + offset);
    height  = (u32 *) (grid + offset);
    levels  = *(u32 *) (grid + offset);
    height++;
    for (i = 0; i < 0x18; i++, bit <<= 1) {
        if (levels & bit) {
            if (mask & bit) {
                return *height;
            }
            height++;
        }
    }
    return 0;
}
