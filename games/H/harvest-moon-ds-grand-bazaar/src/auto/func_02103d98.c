#include "m2c.h"

M2C_UNK func_020f7c2c();                            /* extern */
s32 func_02116eec();                                /* extern */

s32 func_02103d98(void) {
    s32 var_r0;

    func_020f7c2c();
    var_r0 = func_02116eec() + 0xFFFFFDF9;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
