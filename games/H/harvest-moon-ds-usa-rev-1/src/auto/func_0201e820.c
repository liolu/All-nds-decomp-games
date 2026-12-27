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
extern s32 data_0217f350;
extern struct P data_02154538[];
s32 func_02005238(u16 *, u16 *, u16 *);
u32 func_0201e820(s32 a, u16 px, u16 py, ...) {
    u16 hx;
    u16 hy;
    struct R r;
    u32 i;
    struct R *pr;
    s32 found;
    for (i = 0; i < 0x15; i++) {
        r.vt  = &data_0217f350;
        r.x   = data_02154538[i].x;
        r.y   = data_02154538[i].y;
        r.w   = 0x18;
        pr    = &r;
        r.h   = 0x18;
        found = 0;
        hx    = r.x + r.w - 1;
        if (func_02005238(&px, &r.x, &hx) != 0) {
            hy = pr->y + pr->h - 1;
            if (func_02005238(&py, &pr->y, &hy) != 0) {
                found = 1;
            }
        }
        if (found) {
            return i + 3;
        }
    }
    return -1;
}
