#include "m2c.h"

void func_020a11dc(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg1 != 2)) {

    } else if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x2C) = 3;
    }
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 3;
}
