/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020d64dc();           /* extern */

s32 func_020d7c58(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_r4;
    u32 temp_r2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    var_r4  = arg2;
    temp_r2 = M2C_FIELD(arg0, u32 *, 4);
    if ((u32) (temp_r3 + var_r4) > temp_r2) {
        var_r4 = temp_r2 - temp_r3;
    }
    func_020d64dc(M2C_FIELD(arg0, s32 *, 0) + temp_r3, arg1, var_r4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
    return 1;
}
