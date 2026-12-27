#include "m2c.h"
s32 func_020cb5a4(s32);
void func_020cb608(s32 *, s32 *);
s32 func_020cb5c0(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_020cb608(&lo, &hi);
    }
    return lo + func_020cb5a4(hi - lo);
}
