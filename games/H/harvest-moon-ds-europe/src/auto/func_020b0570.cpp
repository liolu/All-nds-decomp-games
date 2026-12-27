#include "m2c.h"
extern "C" {
s32 func_020b5284(...);
s32 *func_020b51f8(...);
s32 func_020b0570(s32 a, s32 b, s32 c) {
    s32 *p = func_020b51f8(func_020b5284(), b, c);
    volatile s32 r; // volatile: target writes -1 to the stack on the null path only
    if (p) {
        return *p;
    }
    r = -1;
    return -1;
}
}
