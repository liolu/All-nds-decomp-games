#include "m2c.h"

extern M2C_UNK data_0206d670;

void func_02009434(void *arg0, s8 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                   s32 argA, u16 *argB) {
    M2C_FIELD(arg0, s8 *, 0)     = 2;
    M2C_FIELD(arg0, s16 *, 4)    = arg2;
    M2C_FIELD(arg0, s16 *, 6)    = arg3;
    M2C_FIELD(arg0, s16 *, 2)    = (s16) arg6;
    M2C_FIELD(arg0, s16 *, 8)    = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0xA)  = (s16) arg5;
    M2C_FIELD(arg0, s16 *, 0xC)  = (s16) arg7;
    M2C_FIELD(arg0, s16 *, 0xE)  = (s16) arg8;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) arg9;
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) argA;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(&data_0206d670, s32 *, 0x254);
    M2C_FIELD(arg0, s8 *, 1)     = arg1;
    M2C_FIELD(arg0, s16 *, 0x20) = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0x22)  = 0x1F;
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) *argB;
}
