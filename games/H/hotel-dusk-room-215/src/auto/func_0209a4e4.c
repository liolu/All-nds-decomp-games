#include "m2c.h"

s32 func_0209a4e4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    if (arg3 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    }
    return 1;
}
