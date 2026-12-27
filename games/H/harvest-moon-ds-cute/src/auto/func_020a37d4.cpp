#include "m2c.h"
extern "C" {
s32 func_020a8558(...);
s32 *func_020a84cc(...);
s32 func_020a37d4(s32 a, s32 b, s32 c) {
    s32 *p = func_020a84cc(func_020a8558(), b, c);
    volatile s32 r; // volatile: target writes -1 to the stack on the null path only
    if (p) {
        return *p;
    }
    r = -1;
    return -1;
}
}
