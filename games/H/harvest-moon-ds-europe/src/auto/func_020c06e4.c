#include "m2c.h"
s32 func_020c06c8(s32);
void func_020c072c(s32 *, s32 *);
s32 func_020c06e4(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_020c072c(&lo, &hi);
    }
    return lo + func_020c06c8(hi - lo);
}
