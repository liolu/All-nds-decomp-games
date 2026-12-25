#include "m2c.h"

s32 func_020bcf80();
s32 func_020bcfd0();

void func_01ff8ddc(s32 *arg0) {
    s32 d0;
    s32 d1;
    s32 d2;
    s32 d3;
    s32 sum;
    s32 r;

    d0      = (s32) ((((s64) arg0[0] * arg0[0]) + 0x800) >> 12);
    d1      = (s32) ((((s64) arg0[1] * arg0[1]) + 0x800) >> 12);
    d2      = (s32) ((((s64) arg0[2] * arg0[2]) + 0x800) >> 12);
    d3      = (s32) ((((s64) arg0[3] * arg0[3]) + 0x800) >> 12);
    sum     = d3 + (d2 + (d0 + d1));
    r       = func_020bcf80(sum);
    arg0[0] = func_020bcfd0(arg0[0], r);
    arg0[1] = func_020bcfd0(arg0[1], r);
    arg0[2] = func_020bcfd0(arg0[2], r);
    arg0[3] = func_020bcfd0(arg0[3], r);
}
