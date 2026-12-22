#include "m2c.h"

M2C_UNK func_02039050();                            /* extern */
s32 func_0205b038();                                /* extern */

s32 func_02044de0(void) {
    s32 var_r0;

    func_02039050();
    var_r0 = func_0205b038() + 0xFFFFFDF9;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
