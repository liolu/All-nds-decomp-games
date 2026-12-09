/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[0x508];
    u32 *a;
    u32 *b;
} Glob;
extern Glob *data_ov000_02051548;
void SetCarisumaMap(s32 x, s32 y, u32 val, s32 r, s32 flag) {
    u32 *base;
    s32 dx, dy, yy, xx;
    if (flag != 0) {
        base = data_ov000_02051548->b;
    } else {
        base = data_ov000_02051548->a;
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
