/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205c084();                        /* extern */
M2C_UNK func_020cc884();                    /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02142220;

void func_0205a70c(s32 arg0, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 >= 0x21U) {
            func_021236c4(&data_02142220);
            func_021219ac();
        }
        func_020cc884(arg0, func_0205c084(arg1, var_r4));
        var_r4 += 1;
    } while (var_r4 < 0x21U);
}
