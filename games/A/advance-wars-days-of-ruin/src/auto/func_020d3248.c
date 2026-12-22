#include "m2c.h"

s32 func_020d1938();                                /* extern */
s32 func_020d3214();                         /* extern */

u8 func_020d3248(M2C_UNK arg0) {
    u8 var_r0;

    if (func_020d1938() == 0) {
        return 0U;
    }
    if (func_020d3214(arg0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
