/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221d44c;
extern u32 data_ov000_0221eb90;
void func_020c14d8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_r5;
    u32 var_r0;
    var_r0 = 0;
    var_r0 = 0U;
    if (((u32) data_ov000_0221eb90) > var_r0) {
        var_r5 = &data_ov000_0221c3f8;
    loop_2:
        if (arg1 != (*((s32 *) (((s8 *) var_r5) + 0x1048)))) {
            if (!var_r0) {
            }
            var_r0 += 1;
            var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x3C);
            if (var_r0 >= ((u32) data_ov000_0221eb90)) {
                goto block_4;
            }
            goto loop_2;
        }

    } else {
    block_4:
        var_r0 = 0;
    }
    if (arg2 != 0) {
        *((M2C_UNK *) (((s8 *) (&data_ov000_0221d44c)) + (0x3C * var_r0))) = 1;
        return;
    }
    *((M2C_UNK *) (((s8 *) (&data_ov000_0221d44c)) + (0x3C * var_r0))) = 0;
}
