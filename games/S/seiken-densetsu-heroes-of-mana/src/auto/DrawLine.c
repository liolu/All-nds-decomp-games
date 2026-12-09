/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0202fa9c(s32, s32);
void putOnePoint(void *, s16, s16);

void DrawLine(void *ctx, s16 x0, s16 y0, s16 x1, s16 y1) {
    s32 dy;
    s32 dx;
    s16 n;
    s16 step;
    s32 acc;
    s32 d;
    s16 t;

    dy = y0 - y1;
    if (dy < 0) {
        dy = -dy;
    }
    dx = x0 - x1;
    if (dx < 0) {
        dx = -dx;
    }
    if (dx > dy) {
        if (x0 > x1) {
            t  = x0;
            x0 = x1;
            x1 = t;
            t  = y0;
            y0 = y1;
            y1 = t;
        }
        dy = x0 - x1;
        if (dy < 0) {
            dy = -dy;
        }
        n = dy + 1;
        if (n == 0) {
            n = 1;
        }
        step = y1 - y0;
        acc  = 0;
        if (x0 <= x1) {
            for (; x0 <= x1; x0++, acc++) {
                d = func_0202fa9c(acc * step, n);
                putOnePoint(ctx, x0, y0 + d);
                putOnePoint(ctx, x0 + 1, y0 + d);
                putOnePoint(ctx, x0 - 1, y0 + d);
                putOnePoint(ctx, x0, y0 + 1 + d);
                putOnePoint(ctx, x0, y0 - 1 + d);
            }
        }
    } else {
        if (y0 > y1) {
            t  = x0;
            x0 = x1;
            x1 = t;
            t  = y0;
            y0 = y1;
            y1 = t;
        }
        dx = y0 - y1;
        if (dx < 0) {
            dx = -dx;
        }
        n = dx + 1;
        if (n == 0) {
            n = 1;
        }
        step = x1 - x0;
        acc  = 0;
        if (y0 <= y1) {
            for (; y0 <= y1; y0++, acc++) {
                d = func_0202fa9c(acc * step, n);
                putOnePoint(ctx, x0 + d, y0);
                putOnePoint(ctx, x0 + 1 + d, y0);
                putOnePoint(ctx, x0 - 1 + d, y0);
                putOnePoint(ctx, x0 + d, y0 + 1);
                putOnePoint(ctx, x0 + d, y0 - 1);
            }
        }
    }
}
