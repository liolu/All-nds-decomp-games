/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021f94c0;

u32 func_021358a0(s32 arg0) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    u32 temp_r3;
    u32 var_r1;
    u32 var_r4;

    var_r4  = saved_reg_r4;
    temp_r0 = func_021366d4(arg0);
    temp_r3 = M2C_FIELD(&data_021f94c0, u32 *, 4);
    var_r1  = -1U;
    if (temp_r3 < -1U) {
        var_r1                              = temp_r3 + 1;
        M2C_FIELD(&data_021f94c0, u32 *, 4) = var_r1;
        var_r4                              = temp_r3;
    }
    func_021366e8(temp_r0, (s32) var_r1);
    return var_r4;
}
