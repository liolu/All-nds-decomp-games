/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c8e8();        /* extern */
s32 func_0200df34();                       /* extern */
extern M2C_UNK data_02171de4;
extern M2C_UNK data_027e00c4;

s32 func_0200e21c(s32 arg0, s32 arg1) {
    s32 var_r0;

loop_1:
    var_r0 = func_0200c8e8(&data_02171de4, arg1, 8, 0);
    if (var_r0 == 0) {
        if (func_0200df34(&data_027e00c4) == 0) {
            var_r0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
