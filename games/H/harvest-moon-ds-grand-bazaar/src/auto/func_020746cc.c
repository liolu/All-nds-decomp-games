#include "m2c.h"

s32 func_0200a7e4();                             /* extern */
M2C_UNK func_020c4064();           /* extern */
M2C_UNK func_020c5e0c();                    /* extern */
extern s32 data_0226c0ac;

s32 func_020746cc(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4        = 0;
    temp_r0       = func_0200a7e4(arg0 + 4);
    data_0226c0ac = temp_r0;
    if (temp_r0 != 0) {
        func_020c4064(temp_r0, 0, arg0 + 4);
        func_020c5e0c(data_0226c0ac, arg0 + 4);
        var_r4 = data_0226c0ac + (4 - (data_0226c0ac & 3));
    }
    return var_r4;
}
