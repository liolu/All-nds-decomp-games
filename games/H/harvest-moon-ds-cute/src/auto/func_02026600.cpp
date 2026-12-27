#include "m2c.h"
extern "C" s32 data_02169d38[];
struct R {
    void *vt;
    s32 x, y, w, h;
    R(s32 a, s32 b, s32 c, s32 d) {
        vt = data_02169d38;
        x  = a;
        y  = b;
        w  = c;
        h  = d;
    }
};
struct O {
    u8 p[0x20];
    u16 x, y, w, h;
};
extern "C" {
extern s32 func_02007110(s32 *, s32 *, s32 *);
extern s32 data_02169d38[];
extern u8 data_021cfa20;
extern u16 data_021cfa28;
extern u16 data_021cfa2c;
s32 func_02026600(O *o) {
    if ((data_021cfa20 & 0x13) != 0x10) {
        return 0;
    }
    s32 px  = data_021cfa2c >> 3;
    s32 py  = data_021cfa28 >> 3;
    s32 res = 0;
    if (data_021cfa20 & 0x10) {
        R r(o->x, o->y, o->w, o->h);
        R *pr = &r;
        s32 hx, hy;
        s32 found = 0;
        hx        = r.x + r.w - 1;
        if (func_02007110(&px, &r.x, &hx) != 0) {
            hy = pr->y + pr->h - 1;
            if (func_02007110(&py, &pr->y, &hy) != 0) {
                found = 1;
            }
        }
        if (found) {
            res = 1;
        }
    }
    return res;
}
}
