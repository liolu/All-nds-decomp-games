#include "m2c.h"

s32 func_0209600c();                                /* extern */

u8 func_020999b8(void *arg0) {
    u8 var_r0;

    if (func_0209600c() == 0) {
        return 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5C) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
