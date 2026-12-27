#include "m2c.h"

void func_0205ab78(void *arg0, s16 arg1, s16 arg2, s32 arg3, u8 arg4) {
    M2C_FIELD(arg0, s16 *, 0)   = arg1;
    M2C_FIELD(arg0, s16 *, 2)   = arg2;
    M2C_FIELD(arg0, s32 *, 4)   = arg3;
    M2C_FIELD(arg0, u8 *, 8)    = arg4;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
