#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Pt;

s32 func_ov017_021fcbc0(s32 x, s32 y, s16 *pts) {
    Pt d[4];
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 4; i++, j += 2) {
        d[i].x = pts[j] - x;
        d[i].y = pts[j + 1] - y;
    }
    for (i = 0; i < 4; i++) {
        s16 cross = d[i].x * d[(u32) (i + 1) % 4].y - d[(u32) (i + 1) % 4].x * d[i].y;
        if (cross < 0) {
            return 0;
        }
    }
    return 1;
}
