/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02068904();                        /* extern */
M2C_UNK func_020cc884();                    /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02143198;

void func_02067f78(s32 arg0, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 >= 0x58U) {
            func_021236c4(&data_02143198);
            func_021219ac();
        }
        func_020cc884(arg0, func_02068904(arg1, var_r4));
        var_r4 += 1;
    } while (var_r4 < 0x58U);
}
