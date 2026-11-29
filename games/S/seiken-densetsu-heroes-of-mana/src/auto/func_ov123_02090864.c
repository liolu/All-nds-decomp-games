#include "m2c.h"

s32 func_ov123_0209089c();                          /* extern */
s32 func_ov123_020908b4(M2C_UNK);                   /* extern */

s32 func_ov123_02090864(M2C_UNK arg0) {
    s32 var_r0;

    if (func_ov123_0209089c() == 3) {
        if ((func_ov123_020908b4(arg0) & 4) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
