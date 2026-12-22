#include "m2c.h"

void func_02017cc8(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5) {
    M2C_FIELD(arg0, s32 *, 0)  = arg1;
    M2C_FIELD(arg0, s16 *, 4)  = arg2;
    M2C_FIELD(arg0, s16 *, 6)  = arg3;
    M2C_FIELD(arg0, s16 *, 8)  = arg4;
    M2C_FIELD(arg0, u8 *, 0xA) = arg5;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
}
