/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

extern M2C_UNK data_020b0650;

void func_02008ed8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 temp_r5;

    M2C_FIELD(arg0, s32 *, 0)              = arg3;
    M2C_FIELD(arg0, s32 *, 4)              = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C)           = arg5;
    M2C_FIELD(arg0, s32 *, 8)              = 0;
    M2C_FIELD(arg0, s32 *, 0x28)           = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C)           = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)           = 0;
    M2C_FIELD(arg0, s32 *, 0x40)           = 0;
    M2C_FIELD(arg0, s8 *, 0x44)            = 0;
    M2C_FIELD(arg0, s8 *, 0x45)            = 0;
    M2C_FIELD(arg0, s16 *, 0x46)           = 0;
    M2C_FIELD(arg0, s32 *, 0x48)           = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)           = 0;
    temp_r5                                = M2C_FIELD(&data_020b0650, u8 *, 0);
    M2C_FIELD(&data_020b0650, u8 *, 0)     = (u8) (temp_r5 + 1);
    M2C_FIELD(arg0, u8 *, 0x24)            = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x50)           = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)           = 0;
    M2C_FIELD(arg0, s32 *, 0x14)           = 0;
    M2C_FIELD(arg0, s32 *, 0xC)            = 0;
    M2C_FIELD(arg0, s32 *, 0x20)           = 0;
    M2C_FIELD(arg0, s32 *, 0x18)           = 0;
    M2C_FIELD(arg0, s16 *, 0x54)           = 0;
    M2C_FIELD(&data_020b0650, s32 *, 0x20) = 0;
}
