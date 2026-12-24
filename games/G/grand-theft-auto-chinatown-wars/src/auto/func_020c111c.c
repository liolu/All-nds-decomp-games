/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221d44c;
extern u32 data_ov000_0221eb90;
s32 func_020c111c(s32 arg0, s32 arg1) {
    u32 var_r3;
    M2C_UNK *var_r4;
    unsigned int new_var;
    var_r3  = 0;
    new_var = 0U;
    if (((u32) data_ov000_0221eb90) > new_var) {
        var_r4 = &data_ov000_0221c3f8;
    loop_2:
        if (arg1 != (*((s32 *) (((s8 *) var_r4) + 0x1048)))) {
            var_r3 += 1;
            var_r4 = (M2C_UNK *) (((s8 *) var_r4) + 0x3C);
            if (var_r3 >= ((u32) data_ov000_0221eb90)) {
                goto block_4;
            }
            goto loop_2;
        }

    } else {
    block_4:
        var_r3 = 0;
    }
    if ((*((M2C_UNK *) ((var_r3 * 0x3C) + ((s8 *) (&data_ov000_0221d44c))))) == 0x3) {
        return 1;
    }
    return 0;
}
