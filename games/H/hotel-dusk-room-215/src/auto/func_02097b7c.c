#include "m2c.h"

void func_02097b7c(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x2F) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 >= 0x12) {
        return;
    }
    M2C_FIELD(((arg1 * 0x24) + arg0 + (arg2 * 2)), s16 *, 0x176) = arg3;
}
