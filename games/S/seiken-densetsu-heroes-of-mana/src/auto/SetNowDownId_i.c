/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
u32 SetNowDownId_i(s32 x, s32 y, u32 mask) {
    u32 t;
    u32 low;
    u8 *grid;
    u32 result;
    u32 wideMask;
    u32 bit;
    u32 upper;
    u32 levels;
    grid     = gBattle->terrainGrid;
    levels   = *(u32 *) (grid + *(u16 *) (grid + (x + y * 0x28) * 2));
    wideMask = mask | (mask << 1);
    low      = levels & wideMask;
    if (low != 0) {
        for (bit = 1; bit != 0; bit <<= 1) {
            t = low & bit;
            if (t != 0) {
                low = t;
                break;
            }
        }
    }
    upper  = low;
    result = 0;
    for (; upper != 0; upper <<= 1) {
        t = upper & levels;
        if (t == 0) {
            break;
        }
        result |= t;
    }
    for (; low != 0; low >>= 1) {
        t = low & levels;
        if (t == 0) {
            break;
        }
        result |= t;
    }
    return result | (result << 1) | (result >> 1);
}
