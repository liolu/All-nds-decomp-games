/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202df5c();                             /* extern */
s32 func_02030d60();                    /* extern */

s32 func_02030d0c(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 1;
    if ((func_0202df5c(arg0 + 0xBB89) == 0) && (func_02030d60(arg0, arg1) == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
