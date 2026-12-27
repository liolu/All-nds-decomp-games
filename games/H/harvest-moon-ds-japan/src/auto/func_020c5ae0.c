#include "m2c.h"
s32 func_020c5b30(s32);
void func_020c5bb0(s32 *, s32 *);
s32 func_020c5ae0(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_020c5bb0(&lo, &hi);
    }
    return lo + func_020c5b30(hi - lo);
}
