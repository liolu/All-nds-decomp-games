/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054a3c();                                /* extern */

u8 func_0205579c(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 6) {
        var_r1 = func_02054a3c();
    }
    return M2C_FIELD((arg0 + (0x1C * var_r1)), u8 *, 0xE6);
}
