#include "m2c.h"

s32 func_02048688();                             /* extern */
s32 func_0205a1b8(); /* extern */
s32 func_0205a51c(); /* extern */

s32 func_0205b2e0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r0 != 5) && (temp_r0 != 6)) {
        return 1;
    }
    if (func_02048688(M2C_FIELD(arg0, s32 *, 0x9C)) != 0) {
        if (func_0205a51c(arg0, 0, arg1, arg2, 0) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_0205a1b8(arg0, arg1, arg2, 0) != 0) {
        return 1;
    }
    return 0;
}
