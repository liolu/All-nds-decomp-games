/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckCanIsTherePos(u32 unitType, s32 x, s32 y) {
    u8 *grid;
    u32 cellFlags;
    u32 bits;
    s32 i;
    s32 count;

    grid      = gBattle->terrainGrid;
    cellFlags = *(u32 *) (grid + ((u16 *) grid)[y * 0x28 + x]);
    switch (unitType) {
        case 1:
        case 2:
            if (cellFlags == 0 || (cellFlags & 0x04000000)) {
                return 0;
            }
            break;
        case 0:
        case 3:
        case 4:
            if (cellFlags == 0 || (cellFlags & 0x04000000) || (cellFlags & 1)) {
                return 0;
            }
            if (cellFlags & 0x01000000) {
                bits  = (cellFlags & ~0xFF000000) >> 1;
                count = 0;
                for (i = 0; i < 0x17; i++) {
                    if (bits & 1) {
                        count++;
                    }
                    if (bits == 0) {
                        break;
                    }
                    bits >>= 1;
                }
                if (count <= 2) {
                    return 0;
                }
            }
            break;
        case 5:
            if (cellFlags == 0 || (cellFlags & 0x04000000) || (cellFlags & 1) || !(cellFlags & 0x01000000)) {
                return 0;
            }
            break;
    }
    return 1;
}
