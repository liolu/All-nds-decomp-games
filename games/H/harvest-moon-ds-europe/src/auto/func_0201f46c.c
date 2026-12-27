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
extern s32 data_02174920;
extern struct P data_02149c98[];
s32 func_020052f0(u16 *, u16 *, u16 *);
u32 func_0201f46c(s32 a, u16 px, u16 py, ...) {
    u16 hx;
    u16 hy;
    struct R r;
    u32 i;
    struct R *pr;
    s32 found;
    for (i = 0; i < 0x15; i++) {
        r.vt  = &data_02174920;
        r.x   = data_02149c98[i].x;
        r.y   = data_02149c98[i].y;
        r.w   = 0x18;
        pr    = &r;
        r.h   = 0x18;
        found = 0;
        hx    = r.x + r.w - 1;
        if (func_020052f0(&px, &r.x, &hx) != 0) {
            hy = pr->y + pr->h - 1;
            if (func_020052f0(&py, &pr->y, &hy) != 0) {
                found = 1;
            }
        }
        if (found) {
            return i + 3;
        }
    }
    return -1;
}
