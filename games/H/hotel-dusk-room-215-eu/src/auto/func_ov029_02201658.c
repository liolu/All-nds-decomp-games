#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Point;

s32 func_ov029_02201658(s32 arg0, s32 arg1, s16 *arg2) {
    Point pts[4];
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 4; i++, j += 2) {
        pts[i].x = arg2[j] - arg0;
        pts[i].y = arg2[j + 1] - arg1;
    }
    for (i = 0; i < 4; i++) {
        s16 cross = pts[i].x * pts[(i + 1) % 4U].y - pts[(i + 1) % 4U].x * pts[i].y;

        if (cross > 0) {
            return 0;
        }
    }
    return 1;
}
