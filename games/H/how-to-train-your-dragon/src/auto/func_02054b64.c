/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054a3c();                             /* extern */

void func_02054b64(u32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 == 6) {
        var_r2 = func_02054a3c(arg1);
    }
    *arg0 = (u32) (M2C_FIELD((arg1 + (0x1C * var_r2)), u8 *, 0xEB) << 0x1D) >> 0x1D;
}
