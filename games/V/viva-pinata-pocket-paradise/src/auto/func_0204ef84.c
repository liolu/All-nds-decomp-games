/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025948();                            /* extern */
M2C_UNK func_0204fd30(); /* extern */
s32 func_0207c4c8();                        /* extern */
s32 func_0207cb78();                        /* extern */
s32 func_02083010();                        /* extern */
extern s32 data_020c2e34;
extern M2C_UNK data_020c3cb4;

void func_0204ef84(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 var_r4;

    sp4 = arg2;
    if (data_020c2e34 != 0x14) {
        func_02025948();
        var_r4 = func_02083010(4, 0x3F);
        if (var_r4 != 0) {
            var_r4 = func_0207c4c8(var_r4, func_0207cb78(arg0, 0));
        }
        func_0204fd30(&data_020c3cb4, var_r4, arg1, sp4, arg3);
    }
}
