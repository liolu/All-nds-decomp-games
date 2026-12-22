#include "m2c.h"

s32 func_020455e0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg1 * 0x1C) + arg0), s32 *, 0x130) = arg2;
    return 1;
}
