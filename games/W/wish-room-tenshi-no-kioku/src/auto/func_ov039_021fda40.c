#include "m2c.h"

void func_ov039_021fd96c(void *, s16, s16);
void func_ov039_021fdcc0(s32 *, s32 *);

void func_ov039_021fda40(void *arg0, s32 x0, s32 y0, s32 x1, s32 y1) {
    if (x0 == x1) {
        s32 start;
        s32 end;

        if (y0 == y1) {
            func_ov039_021fd96c(arg0, x0, y0);
            return;
        }
        if (y0 < y1) {
            start = y0;
            end   = y1;
        } else {
            start = y1;
            end   = y0;
        }
        for (; start < end; start++) {
            func_ov039_021fd96c(arg0, x0, start);
        }
    } else {
        f32 slope;
        s32 i;
        s32 j;

        if (x0 > x1) {
            func_ov039_021fdcc0(&x0, &x1);
            func_ov039_021fdcc0(&y0, &y1);
        }
        slope = (f32) (y1 - y0) / (f32) (x1 - x0);
        if (slope < 1.0f && slope > -1.0f) {
            for (i = 0; i < x1 - x0; i++) {
                func_ov039_021fd96c(arg0, x0 + i, 0.5f + ((f32) y0 + (f32) i * slope));
            }
        } else {
            if (y0 > y1) {
                func_ov039_021fdcc0(&x0, &x1);
                func_ov039_021fdcc0(&y0, &y1);
            }
            slope = (f32) (x1 - x0) / (f32) (y1 - y0);
            for (j = 0; j < y1 - y0; j++) {
                func_ov039_021fd96c(arg0, 0.5f + ((f32) x0 + (f32) j * slope), y0 + j);
            }
        }
    }
}
