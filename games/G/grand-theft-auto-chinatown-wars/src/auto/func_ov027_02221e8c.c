/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov027_02221e8c(void *arg0, s8 arg1, s8 arg2, s32 arg3) {
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), s8 *, 0x36A)        = arg1;
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), s8 *, 0x2B4)        = arg2;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xDC) * 4)), s32 *, 0x2D4) = arg3;
    if (arg3 != 0x19) {
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), s8 *, 0x34C) = 1;
    }
}
