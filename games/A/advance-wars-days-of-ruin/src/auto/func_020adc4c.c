#include "m2c.h"

s32 func_020d46e8();                                /* extern */
s32 func_020d4ea8();                                /* extern */

u8 func_020adc4c(void) {
    u8 var_r0;

    if (func_020d46e8() != 0) {
        return 0U;
    }
    if (func_020d4ea8() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
