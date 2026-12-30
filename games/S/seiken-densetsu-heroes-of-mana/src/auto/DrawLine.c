/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 _s32_div_f(s32, s32);
void putOnePoint(void *, s16, s16);

void DrawLine(void *canvas, s16 x0, s16 y0, s16 x1, s16 y1) {
    s32 dy;
    s32 dx;
    s16 length;
    s16 slope;
    s32 step;
    s32 offset;
    s16 swap;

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
            swap = x0;
            x0   = x1;
            x1   = swap;
            swap = y0;
            y0   = y1;
            y1   = swap;
        }
        dy = x0 - x1;
        if (dy < 0) {
            dy = -dy;
        }
        length = dy + 1;
        if (length == 0) {
            length = 1;
        }
        slope = y1 - y0;
        step  = 0;
        if (x0 <= x1) {
            for (; x0 <= x1; x0++, step++) {
                offset = _s32_div_f(step * slope, length);
                putOnePoint(canvas, x0, y0 + offset);
                putOnePoint(canvas, x0 + 1, y0 + offset);
                putOnePoint(canvas, x0 - 1, y0 + offset);
                putOnePoint(canvas, x0, y0 + 1 + offset);
                putOnePoint(canvas, x0, y0 - 1 + offset);
            }
        }
    } else {
        if (y0 > y1) {
            swap = x0;
            x0   = x1;
            x1   = swap;
            swap = y0;
            y0   = y1;
            y1   = swap;
        }
        dx = y0 - y1;
        if (dx < 0) {
            dx = -dx;
        }
        length = dx + 1;
        if (length == 0) {
            length = 1;
        }
        slope = x1 - x0;
        step  = 0;
        if (y0 <= y1) {
            for (; y0 <= y1; y0++, step++) {
                offset = _s32_div_f(step * slope, length);
                putOnePoint(canvas, x0 + offset, y0);
                putOnePoint(canvas, x0 + 1 + offset, y0);
                putOnePoint(canvas, x0 - 1 + offset, y0);
                putOnePoint(canvas, x0 + offset, y0 + 1);
                putOnePoint(canvas, x0 + offset, y0 - 1);
            }
        }
    }
}
