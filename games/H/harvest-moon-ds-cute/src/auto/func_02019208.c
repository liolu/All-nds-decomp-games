#include "m2c.h"
struct P {
    u16 x;
    u16 y;
};
struct R {
    void *vt;
    u16 x;
    u16 y;
    u16 w;
    u16 h;
};
extern s32 data_021699c0;
extern struct P data_0213d320[];
s32 func_020057b0(u16 *, u16 *, u16 *);
u32 func_02019208(s32 a, u16 px, u16 py, ...) {
    u16 hx;
    u16 hy;
    struct R r;
    u32 i;
    struct R *pr;
    s32 found;
    for (i = 0; i < 0x15; i++) {
        r.vt  = &data_021699c0;
        r.x   = data_0213d320[i].x;
        r.y   = data_0213d320[i].y;
        r.w   = 0x18;
        pr    = &r;
        r.h   = 0x18;
        found = 0;
        hx    = r.x + r.w - 1;
        if (func_020057b0(&px, &r.x, &hx) != 0) {
            hy = pr->y + pr->h - 1;
            if (func_020057b0(&py, &pr->y, &hy) != 0) {
                found = 1;
            }
        }
        if (found) {
            return i + 3;
        }
    }
    return -1;
}
