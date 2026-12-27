#include "m2c.h"
s32 func_020c4830(s32);
void func_020c48b0(s32 *, s32 *);
s32 func_020c47e0(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_020c48b0(&lo, &hi);
    }
    return lo + func_020c4830(hi - lo);
}
