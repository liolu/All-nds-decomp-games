/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e7e00();                                /* extern */

s32 func_020f0c6c(void *arg0) {
    if ((func_020e7e00() != 0) && (M2C_FIELD(arg0, s8 *, 0x460) != -1) &&
        ((M2C_FIELD(arg0, u8 *, 0x4FF) != 0) || (M2C_FIELD(arg0, u8 *, 0x4AF) != 0))) {
        return 1;
    }
    return 0;
}
