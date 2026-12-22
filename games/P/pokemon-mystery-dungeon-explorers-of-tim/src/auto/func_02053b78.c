#include "m2c.h"

s32 func_02002174();                         /* extern */
s16 func_02045bd4();                /* extern */

s32 func_02053b78(M2C_UNK arg0, s16 *arg1) {
    s16 temp_r4;
    s16 var_r5;

    var_r5  = func_02045bd4(arg0, 0);
    temp_r4 = func_02045bd4(arg0, 1);
    if ((var_r5 == 0) && (temp_r4 == 0)) {
        return 0;
    }
    if (var_r5 == 0) {
        *arg1 = temp_r4;
    } else if (temp_r4 == 0) {
        *arg1 = var_r5;
    } else {
        if (func_02002174(2) == 0) {
            var_r5 = temp_r4;
        }
        *arg1 = var_r5;
    }
    return 1;
}
