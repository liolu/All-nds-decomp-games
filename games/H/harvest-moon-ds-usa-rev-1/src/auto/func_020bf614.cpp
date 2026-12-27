#include "m2c.h"
typedef union {
    s32 raw;
    struct {
        u8 type : 3;
    } b;
    struct {
        u32 type : 3;
        u32 p : 5;
        u32 v : 5;
    } w;
} C;
extern "C" {
s32 func_020bb44c(void);
s32 func_020bc7e8(s32, s32, s32, s32, s32);
s32 func_020bc54c(s32, s32, s32, s32, s32);
s32 func_020bf614(s32 a0, s32 a1, s32 a2, u8 *out) {
    C c, d;
    d.raw = func_020bb44c();
    c     = d;
    if (d.raw == -1 || c.b.type != 3) {
        return 0;
    }
    u32 v = d.w.v;
    if (v - 2 <= 1) {
        s32 r = func_020bc7e8(a0, a1, a2, 0x64, 1);
        *out  = 1;
        return r;
    }
    if (v == 1 || v - 4 <= 1) {
        s32 r = func_020bc54c(a0, a1, a2, 0x64, 1);
        *out  = 0;
        return r;
    }
    return 0;
}
}
