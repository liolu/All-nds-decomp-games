/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204680c(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 0x708)), s32 *, 0x6FC) != 0x49) {
        return 1;
    }
    return 0;
}
