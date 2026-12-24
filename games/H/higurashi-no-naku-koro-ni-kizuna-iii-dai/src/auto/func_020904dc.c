#include "m2c.h"

s32 func_02090554();                             /* extern */
s32 func_020997d0();                                /* extern */

s16 func_020904dc(s32 arg0, void *arg1) {
    s16 var_r4;

    var_r4 = arg0 + func_02090554(M2C_FIELD(arg1, s16 *, 0x24E));
    if (func_020997d0() == 1) {
        var_r4 = 0x100 - var_r4;
    }
    return var_r4;
}
