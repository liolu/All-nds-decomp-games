#include "m2c.h"

void func_020093cc(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, u16 arg6, s8 arg7) {
    s16 temp_r2;
    s16 temp_r3;

    M2C_FIELD(arg0, s8 *, 0)     = 3;
    M2C_FIELD(arg0, s16 *, 4)    = arg1;
    M2C_FIELD(arg0, s16 *, 6)    = arg2;
    M2C_FIELD(arg0, s16 *, 2)    = arg3;
    temp_r3                      = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 8)    = temp_r3;
    temp_r2                      = (s16) arg5;
    M2C_FIELD(arg0, s16 *, 0xA)  = temp_r2;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = temp_r3;
    M2C_FIELD(arg0, s16 *, 0x12) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 1)     = 0;
    M2C_FIELD(arg0, u16 *, 0x20) = arg6;
    M2C_FIELD(arg0, s8 *, 0x22)  = arg7;
}
