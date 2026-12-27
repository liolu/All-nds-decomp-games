/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020af468();                                /* extern */
s32 func_020af5b4();                         /* extern */
s32 func_020af62c();                         /* extern */

s32 func_020af084(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020af468() != 0) {
        if (func_020af62c(arg0) != 0) {
            return 1;
        }
        if (func_020af5b4(arg0) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
