#include "m2c.h"

s32 func_02095fe8();                                /* extern */

u8 func_0209600c(void) {
    u8 var_r0;

    if (func_02095fe8() == 1) {
        return 1U;
    }
    if (func_02095fe8() == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
