/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200ff3c(s32 arg0, s32 arg1, s32 arg2) {
    return arg1 + 0x10 + M2C_FIELD((arg1 + (arg2 * 2)), u16 *, 0x10);
}
