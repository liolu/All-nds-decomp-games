#include "m2c.h"

void func_02029e90(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    M2C_FIELD(arg0, s16 *, 0)  = arg1;
    M2C_FIELD(arg0, s16 *, 2)  = arg2;
    M2C_FIELD(arg0, s16 *, 4)  = arg3;
    M2C_FIELD(arg0, s16 *, 6)  = arg4;
    M2C_FIELD(arg0, u16 *, 8)  = arg5;
    M2C_FIELD(arg0, u8 *, 0xA) = arg6;
    M2C_FIELD(arg0, u8 *, 0xB) = arg7;
}
