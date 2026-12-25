#include "m2c.h"

s32 func_020552a4(u32 arg0, s32 arg1) {
    s32 n;
    s32 t;

    n = arg1;
    if (n <= 8) {
        n = 8;
    }
    if (n % 8 != 0) {
        t = (n - 8) * 8;
        n = (s32) (t + (((u32) (t >> 2)) >> 29)) >> 3;
    }
    return n * (s32) (arg0 / (u32) n);
}
