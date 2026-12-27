#include "m2c.h"
s32 func_020c60e8(s32, s32);
s32 func_020c60a0(s32);
s32 func_020c60c4(s32, s32);
s16 func_020c6080(s32);
static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800LL) >> 12);
}
void func_020987d0(s32 a, s32 b, u16 *x, u16 *y, s32 *ax, s32 *ay, s32 speed) {
    s32 s;
    s32 r;
    if ((a & 0xF000) == 0xF000) {
        a = (s16) (a & 0xFFF);
        if (a == 0) {
            a = func_020c60e8(1, 0);
        }
        s = func_020c60a0(a);
        r = FX_Mul(s, func_020c60c4(speed, 0));
        r += *ax;
        *x -= func_020c6080(r);
        *ax = r & 0xFFF;
    } else {
        s = func_020c60a0(a);
        r = FX_Mul(s, func_020c60c4(speed, 0));
        r += *ax;
        *x += func_020c6080(r);
        *ax = r & 0xFFF;
    }
    if ((b & 0xF000) == 0xF000) {
        b = (s16) (b & 0xFFF);
        if (b == 0) {
            b = func_020c60e8(1, 0);
        }
        s = func_020c60a0(b);
        r = FX_Mul(s, func_020c60c4(speed, 0));
        r += *ay;
        *y -= func_020c6080(r);
        *ay = r & 0xFFF;
    } else {
        s = func_020c60a0(b);
        r = FX_Mul(s, func_020c60c4(speed, 0));
        r += *ay;
        *y += func_020c6080(r);
        *ay = r & 0xFFF;
    }
}
