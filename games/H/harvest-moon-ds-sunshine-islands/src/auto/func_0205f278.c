#include "m2c.h"

s32 func_0205ed0c();                 /* extern */
s32 func_0205f184();                                /* extern */

s32 func_0205f278(void *arg0) {
    u8 var_r0;

    if ((func_0205f184() == 0) && (func_0205ed0c(arg0, 0) == 0)) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x28);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
