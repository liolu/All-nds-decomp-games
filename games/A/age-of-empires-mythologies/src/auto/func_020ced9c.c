/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc884();                    /* extern */
s32 func_020cf60c();                        /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_0214d3d0;

void func_020ced9c(s32 arg0, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 >= 0x400U) {
            func_021236c4(&data_0214d3d0);
            func_021219ac();
        }
        func_020cc884(arg0, func_020cf60c(arg1, var_r4));
        var_r4 += 1;
    } while (var_r4 < 0x400U);
}
