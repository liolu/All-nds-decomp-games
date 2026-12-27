#include "m2c.h"
typedef union {
    s32 raw;
    struct {
        u8 type : 3;
        u8 a : 2;
        u8 f : 1;
    } b;
    struct {
        u32 type : 3;
        u32 p : 5;
        u32 v : 5;
    } w;
} C;
s32 func_020b7e5c(s32, s32, s32, s32);
C *func_020b3a44(s32, s32, s32);
s32 func_020b3988(void);
s32 func_020b4100(s32 a0, s32 a1, s32 a2, s32 a3) {
    C *c = func_020b3a44(func_020b3988(), a1, a2);
    if (c != 0 && c->raw != -1) {
        if (c->b.f || (c->b.type == 3 && c->w.v >= 6 && c->w.v < 0x17)) {
            if (c->b.type != 1 || c->w.v != 0x14) {
                return func_020b7e5c(a0, a1, a2, a3);
            }
        }
    }
    return 0;
}
