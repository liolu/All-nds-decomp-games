/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

void *func_020adf70();                              /* extern */

s32 func_02046530(s32 arg0) {
    s32 var_r0;

    if (arg0 != 0) {
        if (arg0 != 1) {
            return arg0;
        }
        if (M2C_FIELD(func_020adf70(), u8 *, 0x49) & 0x80) {
            return 1;
        }
        return 0;
    }
    if (M2C_FIELD(func_020adf70(), u8 *, 0x3F) & 0x80) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
