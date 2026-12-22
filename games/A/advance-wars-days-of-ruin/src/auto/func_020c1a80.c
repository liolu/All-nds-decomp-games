#include "m2c.h"

s32 func_020c19c4();                                /* extern */

u8 func_020c1a80(void) {
    u8 var_r0;

    if (func_020c19c4() >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
