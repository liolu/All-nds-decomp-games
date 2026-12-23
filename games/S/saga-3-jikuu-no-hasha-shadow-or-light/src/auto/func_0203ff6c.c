/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d1bc();                                /* extern */

s32 func_0203ff6c(void *arg0) {
    if (func_0204d1bc() != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return 1;
    }
    return 0;
}
