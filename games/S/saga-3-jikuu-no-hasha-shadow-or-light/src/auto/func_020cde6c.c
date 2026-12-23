/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020cde6c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg2;
    return 1;
}
