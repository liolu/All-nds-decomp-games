/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d154();                                /* extern */

s32 func_0203ff50(void *arg0) {
    if (func_0204d154() != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        return 1;
    }
    return 0;
}
