#include "m2c.h"

s32 func_02031e14();                         /* extern */
s32 func_02031e28();                                /* extern */

s32 func_02031e38(M2C_UNK arg0) {
    s32 var_r0;

    if (func_02031e28() == 3) {
        if ((func_02031e14(arg0) & 4) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
