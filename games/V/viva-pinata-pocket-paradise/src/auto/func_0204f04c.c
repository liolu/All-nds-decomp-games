/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025968();                            /* extern */
M2C_UNK func_0204fe90();              /* extern */
s32 func_0207c4c8();                        /* extern */
s32 func_0207cb78();                        /* extern */
s32 func_02083010();                        /* extern */
extern s32 data_020c2e34;
extern M2C_UNK data_020c3cb4;

void func_0204f04c(s32 arg0) {
    s32 var_r5;

    if (data_020c2e34 != 0x14) {
        func_02025968();
        var_r5 = func_02083010(4, 0x3F);
        if (var_r5 != 0) {
            var_r5 = func_0207c4c8(var_r5, func_0207cb78(arg0, 0));
        }
        func_0204fe90(&data_020c3cb4, var_r5);
    }
}
