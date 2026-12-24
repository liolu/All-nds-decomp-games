/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021ff7a0();        /* extern */
extern u8 data_ov001_0221c080;

s32 func_ov001_021fea40(s32 arg0, M2C_UNK arg1) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    u8 *var_r6;

    var_r4 = 0;
    var_r6 = &data_ov001_0221c080;
    var_r5 = 0;
    var_r3 = 0;
loop_1:
    if (*var_r6 != 0) {
        var_r5 = 1;
    } else {
        var_r3 += 1;
        var_r6 += 1;
        if (var_r3 < 6) {
            goto loop_1;
        }
    }
    if (var_r5 != 0) {
        if (func_ov001_021ff7a0(&data_ov001_0221c080, arg1, 6) != 0) {
            var_r4 = 1;
        }
    } else if (arg0 != 0x1000) {
        var_r4 = 2;
    }
    return var_r4;
}
