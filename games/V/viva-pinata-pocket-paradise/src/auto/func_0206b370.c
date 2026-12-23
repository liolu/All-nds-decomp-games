/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020222d8();                        /* extern */

s16 func_0206b370(void *arg0) {
    if (func_020222d8(0x18F, 0x193) != 0) {
        return M2C_FIELD(arg0, s16 *, 0x18);
    }
    return M2C_FIELD(arg0, s16 *, 0x16);
}
