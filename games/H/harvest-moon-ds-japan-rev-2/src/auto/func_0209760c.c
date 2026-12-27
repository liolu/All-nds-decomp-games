#include "m2c.h"
s32 func_020c4de8(s32, s32);
s32 func_020c4da0(s32);
s32 func_020c4dc4(s32, s32);
s16 func_020c4d80(s32);
static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800LL) >> 12);
}
void func_0209760c(s32 a, s32 b, u16 *x, u16 *y, s32 *ax, s32 *ay, s32 speed) {
    s32 s;
    s32 r;
    if ((a & 0xF000) == 0xF000) {
        a = (s16) (a & 0xFFF);
        if (a == 0) {
            a = func_020c4de8(1, 0);
        }
        s = func_020c4da0(a);
        r = FX_Mul(s, func_020c4dc4(speed, 0));
        r += *ax;
        *x -= func_020c4d80(r);
        *ax = r & 0xFFF;
    } else {
        s = func_020c4da0(a);
        r = FX_Mul(s, func_020c4dc4(speed, 0));
        r += *ax;
        *x += func_020c4d80(r);
        *ax = r & 0xFFF;
    }
    if ((b & 0xF000) == 0xF000) {
        b = (s16) (b & 0xFFF);
        if (b == 0) {
            b = func_020c4de8(1, 0);
        }
        s = func_020c4da0(b);
        r = FX_Mul(s, func_020c4dc4(speed, 0));
        r += *ay;
        *y -= func_020c4d80(r);
        *ay = r & 0xFFF;
    } else {
        s = func_020c4da0(b);
        r = FX_Mul(s, func_020c4dc4(speed, 0));
        r += *ay;
        *y += func_020c4d80(r);
        *ay = r & 0xFFF;
    }
}
