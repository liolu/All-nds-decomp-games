/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
u32 GetTakasaXZ(u32 mask, int x, int y) {
    u8 *grid;
    u16 offset;
    u32 levels, bit, index;
    int level;
    int cellOfs = (y * 0x28 + x) * 2;
    grid        = gBattle->terrainGrid;
    offset      = *(u16 *) (grid + cellOfs);
    levels      = *(u32 *) (grid + offset);
    bit         = 1;
    for (level = 0; level < 24; level++) {
        if ((mask & bit) && (levels & bit)) {
            break;
        }
        bit <<= 1;
    }
    index = 1;
    if (levels != 0) {
        do {
            if (level == 0) {
                break;
            }
            if (levels & 1) {
                index++;
            }
            level--;
            levels >>= 1;
        } while (levels != 0);
    }
    return ((u32 *) (grid + offset))[index];
}
