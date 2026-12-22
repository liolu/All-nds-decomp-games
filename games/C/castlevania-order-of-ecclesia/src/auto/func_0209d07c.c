#include "m2c.h"

M2C_UNK func_02083fd0();                     /* extern */
M2C_UNK func_02084670(); /* extern */
s32 func_0209d04c();                                /* extern */

s32 func_0209d07c(M2C_UNK arg0) {
    s16 sp0;
    s32 var_r4;

    var_r4 = 0;
    if (func_0209d04c() != 0) {
        sp0 = 0;
        func_02084670(arg0, &sp0, 0, 0);
        func_02083fd0(0);
        var_r4 = 1;
    }
    return var_r4;
}
