#include "m2c.h"

s32 func_02020060();                             /* extern */
s32 func_0203c1e4();                                /* extern */
M2C_UNK func_0203c204();                         /* extern */

s32 func_0203c28c(s32 arg0) {
    s32 var_r4;

    if (func_0203c1e4() == 0) {
        if (func_02020060(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_0203c204(arg0);
        return var_r4;
    }
    return 0;
}
