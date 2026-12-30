/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetCarisumaMap(s32 x, s32 y, u32 val, s32 r, s32 flag) {
    u32 *base;
    s32 dx, dy, yy, xx;
    if (flag != 0) {
        base = (u32 *) gBattle->auraMap2;
    } else {
        base = (u32 *) gBattle->auraMap;
    }
    for (dy = -r; dy <= r; dy++) {
        yy = y + dy;
        if (yy >= 40) {
            break;
        }
        if (yy >= 0) {
            for (dx = -r; dx <= r; dx++) {
                xx = x + dx;
                if (xx >= 40) {
                    break;
                }
                if (xx >= 0) {
                    base[x + yy * 40 + dx] |= val;
                }
            }
        }
    }
}
