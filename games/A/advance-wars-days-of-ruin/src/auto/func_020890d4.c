#include "m2c.h"

s32 func_0208909c();                                /* extern */
s32 func_020890b8();                         /* extern */

u8 func_020890d4(M2C_UNK arg0) {
    u8 var_r0;

    if (func_0208909c() != 0) {
        return 1U;
    }
    if (func_020890b8(arg0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
