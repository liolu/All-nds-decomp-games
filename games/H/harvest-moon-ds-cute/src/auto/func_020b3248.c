#include "m2c.h"
s32 func_020b322c(s32);
void func_020b3290(s32 *, s32 *);
s32 func_020b3248(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_020b3290(&lo, &hi);
    }
    return lo + func_020b322c(hi - lo);
}
