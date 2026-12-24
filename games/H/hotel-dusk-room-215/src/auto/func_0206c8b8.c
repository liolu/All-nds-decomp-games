#include "m2c.h"

s32 func_0206c8b8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (M2C_FIELD(arg0, u8 *, 0x2E5) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2E8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2EC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2F0) = arg3;
    M2C_FIELD(arg0, s32 *, 0x2F4) = arg4;
    M2C_FIELD(arg0, u8 *, 0x2E5)  = 1U;
    return 1;
}
