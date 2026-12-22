/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202511c();                                /* extern */
s32 func_0202584c();                         /* extern */

s32 func_02025094(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_0202511c() == 0) {
        var_r4 = 0;
    }
    if (func_0202584c(arg0) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
