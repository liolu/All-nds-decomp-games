/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02095c5c(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= 0) && (arg1 < 8)) {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x38C) = arg2;
    }
}
