#include "m2c.h"

void func_02079aa4();
void func_02079e44(s32 *, s32 *);

void func_02079bc4(void *self, s32 x0, s32 y0, s32 x1, s32 y1) {

    f32 slope;
    int i;
    int j;

    if (x0 == x1) {
        s32 low;
        s32 high;

        if (y0 == y1) {
            func_02079aa4(self, (s16) x0, (s16) y0);
            return;
        }
        if (y0 < y1) {
            low  = y0;
            high = y1;
        } else {
            low  = y1;
            high = y0;
        }
        for (; low < high; low++) {
            func_02079aa4(self, (s16) x0, (s16) low);
        }
        return;
    }
    if (x0 > x1) {
        func_02079e44(&x0, &x1);
        func_02079e44(&y0, &y1);
    }
    slope = (f32) (y1 - y0) / (f32) (x1 - x0);
    if (slope < 1.0f && slope > -1.0f) {
        for (i = 0; i <= x1 - x0; i++) {
            func_02079aa4(self, (s16) (x0 + i), (s32) (0.5f + (y0 + i * slope)));
        }
        return;
    }
    if (y0 > y1) {
        func_02079e44(&x0, &x1);
        func_02079e44(&y0, &y1);
    }
    slope = (f32) (x1 - x0) / (f32) (y1 - y0);
    for (j = 0; j <= y1 - y0; j++) {
        func_02079aa4(self, (s32) (0.5f + (x0 + j * slope)), (s16) (y0 + j));
    }
}
