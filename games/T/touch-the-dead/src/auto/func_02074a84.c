/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020707c8();          /* extern */

s32 func_02074a84(M2C_UNK arg0, void *arg1, u32 arg2) {
    u32 temp_r2;
    u32 var_r4;

    var_r4  = arg2;
    temp_r2 = M2C_FIELD(arg1, u32 *, 4);
    if (var_r4 > temp_r2) {
        if (var_r4 < 0x20U) {
            var_r4 = 0x20;
        }
        M2C_FIELD(arg1, s32 *, 0) = func_020707c8(arg0, M2C_FIELD(arg1, s32 *, 0), temp_r2, var_r4);
        M2C_FIELD(arg1, u32 *, 4) = var_r4;
    }
    return M2C_FIELD(arg1, s32 *, 0);
}
