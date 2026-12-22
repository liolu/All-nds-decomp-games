#include "m2c.h"

s32 func_020a32f4();                                /* extern */
M2C_UNK func_020a7310();                            /* extern */

u8 func_020a7cfc(s32 arg0) {
    u8 var_r0;

    func_020a7310();
    if (arg0 == func_020a32f4()) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
