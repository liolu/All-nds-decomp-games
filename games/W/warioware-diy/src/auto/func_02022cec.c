/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02022ec4();                      /* extern */
s32 func_02022f04();                          /* extern */
s32 func_02025094();                          /* extern */

s32 func_02022cec(void *arg0) {
    s32 var_r4;

    if (func_02022f04() == 0) {
        M2C_FIELD(arg0, s8 *, 0xF64) = 1;
        func_02022ec4(arg0);
    }
    var_r4 = 1;
    if (func_02022f04(arg0) == 0) {
        var_r4 = 0;
    }
    if (func_02025094(arg0) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
