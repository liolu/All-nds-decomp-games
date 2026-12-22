#include "m2c.h"

s32 func_0202548c();                         /* extern */
s32 func_020905e4();                    /* extern */
s32 func_02093a40();                                /* extern */

s32 func_02025140(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02093a40();
    if ((func_0202548c(arg0) == 0) && (func_020905e4(temp_r4, arg1) == 0)) {
        return 0;
    }
    return 1;
}
