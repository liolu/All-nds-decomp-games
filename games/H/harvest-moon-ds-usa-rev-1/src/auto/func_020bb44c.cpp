#include "m2c.h"
extern "C" {
s32 func_020c0160(...);
s32 *func_020c00d4(...);
s32 func_020bb44c(s32 a, s32 b, s32 c) {
    s32 *p = func_020c00d4(func_020c0160(), b, c);
    volatile s32 r; // volatile: target writes -1 to the stack on the null path only
    if (p) {
        return *p;
    }
    r = -1;
    return -1;
}
}
