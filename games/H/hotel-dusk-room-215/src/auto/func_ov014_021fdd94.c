#include "m2c.h"

void func_ov014_021fdc30(void *, s16, s16);
void func_ov014_021fe014(s32 *, int *);

void func_ov014_021fdd94(void *self, int x1, int y1, int x2, int y2) {
    s32 h;
    s32 j;
    f32 slope;
    f32 slope2;
    s32 i;

    if (x1 == x2) {
        s32 a;
        s32 b;
        if (y1 == y2) {
            func_ov014_021fdc30(self, x1, y1);
            return;
        }
        if (y1 < y2) {
            a = y1;
            b = y2;
        } else {
            a = y2;
            b = y1;
        }
        for (; a < b; a++) {
            func_ov014_021fdc30(self, x1, a);
        }
        return;
    }
    if (x1 > x2) {
        func_ov014_021fe014(&x1, &x2);
        func_ov014_021fe014(&y1, &y2);
    }
    slope = (f32) (y2 - y1) / (f32) (x2 - x1);
    if (slope < 1.0f && slope > -1.0f) {
        for (i = 0; i < x2 - x1; i++) {
            func_ov014_021fdc30(self, x1 + i, (f32) y1 + (f32) i * slope + 0.5f);
        }
        return;
    }
    if (y1 > y2) {
        func_ov014_021fe014(&x1, &x2);
        func_ov014_021fe014(&y1, &y2);
    }
    slope = (f32) (x2 - x1) / (f32) (y2 - y1);
    for (j = 0; j < y2 - y1; j++) {
        func_ov014_021fdc30(self, (f32) x1 + (f32) j * slope + 0.5f, y1 + j);
    }
}
