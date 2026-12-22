/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                                /* extern */
s32 func_02031458();           /* extern */

s32 func_0203099c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;

    if (func_02030964() == 0) {
        return 0;
    }
    if ((arg2 >= 0) && (arg2 < 4)) {
        if (func_02031458(arg0, arg1, arg2) >= 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
