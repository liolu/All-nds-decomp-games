/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_020493e8(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0xC) = arg1;
    M2C_FIELD((arg0 + arg2), s8 *, 0x8C)       = arg3;
}
