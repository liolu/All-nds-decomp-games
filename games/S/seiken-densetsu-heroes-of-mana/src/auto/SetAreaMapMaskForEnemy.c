/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetAreaMapMaskForEnemy(s32 x, s32 z, s32 radius) {
    s32 width;
    s32 col;
    s32 i;
    s32 j;
    s32 row;

    if (radius > 7) {
        radius = 7;
    }
    width = (radius * 2) + 1;
    x -= radius;
    z -= radius;
    j = 0;
    if (width > 0) {
        do {
            i = 0;
            if (width > 0) {
                do {
                    row = z + j;
                    col = x + i;
                    if ((col >= 0) && (col < 0x28) && (row >= 0) && (row < 0x28)) {
                        M2C_FIELD((u8 *) gBattle + (((col + (row << 6)) >> 5) * 4), s32 *, 0x540) |= 1 << (col & 0x1F);
                    }
                    i += 1;
                } while (i < width);
            }
            j += 1;
        } while (j < width);
    }
}
