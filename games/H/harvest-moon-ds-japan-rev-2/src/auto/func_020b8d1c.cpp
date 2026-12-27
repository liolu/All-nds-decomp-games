#include "m2c.h"
extern "C" {
s32 func_020b3988(...);
s32 *func_020b3a44(...);
s32 func_020b8d1c(s32 a, s32 b, s32 c) {
    s32 *p = func_020b3a44(func_020b3988(), b, c);
    volatile s32 r; // volatile: target writes -1 to the stack on the null path only
    if (p) {
        return *p;
    }
    r = -1;
    return -1;
}
}
