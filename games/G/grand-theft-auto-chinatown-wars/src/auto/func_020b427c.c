/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b427c(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x50) * 0x14)), s32 *, 0x10) = arg2;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x50) * 0x14)), s8 *, 0x14)  = arg3;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x50) * 0x14)), s32 *, 0x18) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x50) * 0x14)), s32 *, 0x1C) = arg4;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x50) * 0x14)), s8 *, 0x20)  = (s8) arg5;
    M2C_FIELD(arg0, u8 *, 0x50)                                           = (u8) (M2C_FIELD(arg0, u8 *, 0x50) + 1);
}
