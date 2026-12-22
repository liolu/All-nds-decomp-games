#include "m2c.h"

s32 func_020335d0();                                /* extern */

s32 func_0203367c(s32 arg0) {
    s32 var_r0;

    if (func_020335d0() != 0) {
        if (arg0 & 4) {
            var_r0 = 3;
        } else {
            var_r0 = 4;
        }
        return var_r0;
    }
    return 0;
}
