#include "m2c.h"

s32 func_020a7c80();                                /* extern */

u8 func_020a84f0(void) {
    u8 var_r0;

    if (func_020a7c80() == 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
