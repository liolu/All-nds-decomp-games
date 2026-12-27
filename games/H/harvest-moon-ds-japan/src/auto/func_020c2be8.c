/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c2ccc();                         /* extern */
s32 func_020c2cdc();                                /* extern */
s32 func_0214899c();                             /* extern */

s32 func_020c2be8(s32 arg0) {
    s32 var_r4;

    if (func_020c2cdc() == 0) {
        if (func_0214899c(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020c2ccc(arg0);
        return var_r4;
    }
    return 0;
}
