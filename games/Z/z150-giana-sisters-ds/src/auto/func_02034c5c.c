/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02034c5c(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s8 *, 0x2D) = arg3;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x2C) = arg3;
        return;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x2F) = arg3;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x2E) = arg3;
}
