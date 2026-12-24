/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a149c();
s32 func_020b2acc();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221d44c;
extern u32 data_ov000_0221eb90;
extern M2C_UNK data_ov000_0221eb94;
s32 func_0209dd14(void) {
    unsigned int new_var;
    M2C_UNK *var_r5;
    s32 var_r4;
    u32 var_r0;
    var_r4 = 1;
    if ((func_020a149c(&data_ov000_0221eb94) != 0) || ((*((u8 *) (((s8 *) (&data_ov000_0221c3f8)) + 1))) != 0)) {
        var_r4 = 0;
    }
    var_r0  = 0;
    new_var = 0U;
    if (((u32) data_ov000_0221eb90) > new_var) {
        var_r5 = &data_ov000_0221c3f8;
    loop_5:
        if ((*((s32 *) (((s8 *) var_r5) + 0x1048))) != 0x346) {
            var_r0 += 1;
            var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x3C);
            if (var_r0 >= ((u32) data_ov000_0221eb90)) {
                goto block_7;
            }
            goto loop_5;
        }

    } else {
    block_7:
        var_r0 = 0;
    }
    if ((*((M2C_UNK *) (((s8 *) (&data_ov000_0221d44c)) + (0x3C * var_r0)))) != 3) {
        var_r4 = 0;
    }
    if (func_020b2acc(&data_021ebff0) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
