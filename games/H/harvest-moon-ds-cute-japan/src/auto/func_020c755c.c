/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c7640();                         /* extern */
s32 func_020c7650();                                /* extern */
s32 func_0215014c();                             /* extern */

s32 func_020c755c(s32 arg0) {
    s32 var_r4;

    if (func_020c7650() == 0) {
        if (func_0215014c(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020c7640(arg0);
        return var_r4;
    }
    return 0;
}
