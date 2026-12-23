/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020523b4(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + (0x43C * arg1)), s8 *, 0xD) = arg2;
}
