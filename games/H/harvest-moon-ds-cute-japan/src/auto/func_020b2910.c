/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020b2cf4();                                /* extern */
s32 func_020b2e44();                         /* extern */
s32 func_020b2ebc();                         /* extern */

s32 func_020b2910(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020b2cf4() != 0) {
        if (func_020b2ebc(arg0) != 0) {
            return 1;
        }
        if (func_020b2e44(arg0) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
