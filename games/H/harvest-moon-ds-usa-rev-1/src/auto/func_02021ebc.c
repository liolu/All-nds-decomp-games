#include "m2c.h"

s32 func_02021d24();                                /* extern */

s32 func_02021ebc(void *arg0) {
    s32 var_r0;

    if (func_02021d24() == 2) {
        if (M2C_FIELD(arg0, s32 *, 0x1CF0) != 5) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
