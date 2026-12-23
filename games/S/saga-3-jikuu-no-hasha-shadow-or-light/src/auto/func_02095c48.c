/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02095c48(s32 arg0, s32 arg1, s8 arg2) {
    if ((arg1 >= 0) && (arg1 < 4)) {
        M2C_FIELD((arg0 + arg1), s8 *, 0x385) = arg2;
    }
}
