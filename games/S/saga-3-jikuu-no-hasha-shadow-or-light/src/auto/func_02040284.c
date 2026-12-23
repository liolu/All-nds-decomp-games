/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02040284(s32 arg0, s32 arg1, s16 arg2) {
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x60) = arg2;
}
