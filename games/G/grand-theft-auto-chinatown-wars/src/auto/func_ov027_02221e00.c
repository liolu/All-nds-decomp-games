/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov027_02221e00(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    M2C_FIELD(arg0, s32 *, 0xDC) += 1;
    M2C_FIELD(arg0, s32 *, 0x100) += 1;
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), u8 *, 0x10C)        = (u8) arg5;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xDC) * 4)), s32 *, 0x12C) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xDC) * 4)), s32 *, 0x1A4) = arg2;
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), u8 *, 0x21C)        = (u8) arg4;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xDC) * 4)), s32 *, 0x23C) = arg3;
}
