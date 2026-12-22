#include "m2c.h"

s32 func_020cd1e4();                                /* extern */
s32 func_020cd2b8();                                /* extern */

u8 func_020cd28c(void) {
    u8 var_r0;

    if (func_020cd2b8() != 0) {
        return 0U;
    }
    if (func_020cd1e4() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
