#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK data_020a5ed0;

u32 func_0200d924(void) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    u32 var_r4;

    var_r4 = saved_reg_r4;
    temp_r0 = func_0200e9a4();
    if ((u32) M2C_FIELD(&data_020a5ed0, u32 *, 4) < -1U) {
        var_r4 = M2C_FIELD(&data_020a5ed0, u32 *, 4);
        M2C_FIELD(&data_020a5ed0, u32 *, 4) = (u32) (M2C_FIELD(&data_020a5ed0, u32 *, 4) + 1);
    }
    func_0200e9b8(temp_r0);
    return var_r4;
}
