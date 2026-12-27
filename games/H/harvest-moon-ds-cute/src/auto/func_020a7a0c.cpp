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
s32 func_020a37d4(void);
s32 func_020a4b7c(s32, s32, s32, s32, s32);
s32 func_020a48e0(s32, s32, s32, s32, s32);
s32 func_020a7a0c(s32 a0, s32 a1, s32 a2, u8 *out) {
    C c, d;
    d.raw = func_020a37d4();
    c     = d;
    if (d.raw == -1 || c.b.type != 3) {
        return 0;
    }
    u32 v = d.w.v;
    if (v - 2 <= 1) {
        s32 r = func_020a4b7c(a0, a1, a2, 0x64, 1);
        *out  = 1;
        return r;
    }
    if (v == 1 || v - 4 <= 1) {
        s32 r = func_020a48e0(a0, a1, a2, 0x64, 1);
        *out  = 0;
        return r;
    }
    return 0;
}
}
