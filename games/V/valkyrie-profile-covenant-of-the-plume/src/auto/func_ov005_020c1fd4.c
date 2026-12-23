#include "m2c.h"

extern M2C_UNK data_020bcc00;

void func_ov005_020c1fd4(void *arg0, s8 arg1, s8 arg2, void *arg3, s32 arg4, u8 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA60);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg4;
    M2C_FIELD(arg0, s8 *, 0x6A)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x6B)  = arg2;
    M2C_FIELD(arg0, s8 *, 0x6C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x6D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x6E)  = 1;
    M2C_FIELD(arg0, u8 *, 0x6F)  = arg5;
}
