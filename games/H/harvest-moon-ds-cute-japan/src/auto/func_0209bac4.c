#include "m2c.h"
s32 func_020caa84(s32, s32);
s32 func_020caa3c(s32);
s32 func_020caa60(s32, s32);
s16 func_020caa1c(s32);
static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800LL) >> 12);
}
void func_0209bac4(s32 a, s32 b, u16 *x, u16 *y, s32 *ax, s32 *ay, s32 speed) {
    s32 s;
    s32 r;
    if ((a & 0xF000) == 0xF000) {
        a = (s16) (a & 0xFFF);
        if (a == 0) {
            a = func_020caa84(1, 0);
        }
        s = func_020caa3c(a);
        r = FX_Mul(s, func_020caa60(speed, 0));
        r += *ax;
        *x -= func_020caa1c(r);
        *ax = r & 0xFFF;
    } else {
        s = func_020caa3c(a);
        r = FX_Mul(s, func_020caa60(speed, 0));
        r += *ax;
        *x += func_020caa1c(r);
        *ax = r & 0xFFF;
    }
    if ((b & 0xF000) == 0xF000) {
        b = (s16) (b & 0xFFF);
        if (b == 0) {
            b = func_020caa84(1, 0);
        }
        s = func_020caa3c(b);
        r = FX_Mul(s, func_020caa60(speed, 0));
        r += *ay;
        *y -= func_020caa1c(r);
        *ay = r & 0xFFF;
    } else {
        s = func_020caa3c(b);
        r = FX_Mul(s, func_020caa60(speed, 0));
        r += *ay;
        *y += func_020caa1c(r);
        *ay = r & 0xFFF;
    }
}
