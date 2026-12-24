/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b764c(void *arg0, s32 arg1, s32 arg2) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x13C) + (0x3C * arg1) + (arg2 * 4)), s32 *, 0x24);
}
