/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetHighPlace(s32 x, s32 y) {
    s32 highest;
    u8 *grid;
    u32 offset;
    u32 levels;
    u8 *ptr;
    s32 height;
    highest = 0x81000000;
    if (x < 0 || y < 0 || x >= 0x28 || y >= 0x28) {
        return 0;
    }
    grid   = gBattle->terrainGrid;
    offset = *(u16 *) (grid + (y * 0x28 + x) * 2);
    levels = *(u32 *) (grid + offset) & 0xFFFFFF;
    ptr    = grid + offset;
    if (levels != 0) {
        ptr += 4;
        do {
            if (levels & 1) {
                height = *(s32 *) ptr;
                if (highest < height) {
                    highest = height;
                }
                ptr += 4;
            }
            levels >>= 1;
        } while (levels != 0);
    }
    return highest;
}
