#include "m2c.h"
extern "C" {
s32 func_0202abf8(...);
s32 func_0204d89c(s32 arg0) {
    if (func_0202abf8(arg0, 1) != 0) {
        *(volatile s32 *) 0x04001000 = (*(volatile s32 *) 0x04001000 & ~0x1F00) | (func_0202abf8(arg0, 0) << 8);
    } else {
        *(volatile s32 *) 0x04000000 = (*(volatile s32 *) 0x04000000 & ~0x1F00) | (func_0202abf8(arg0, 0) << 8);
    }
    return (s32) (1);
}
}
