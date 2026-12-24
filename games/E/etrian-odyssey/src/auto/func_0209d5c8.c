#include "m2c.h"

s32 func_02036cec();                        /* extern */
M2C_UNK func_0203c808();  /* extern */
s32 func_0206209c();                /* extern */

void func_0209d5c8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    M2C_UNK saved_reg_r4;
    M2C_UNK var_r4;

    var_r4 = saved_reg_r4;
    if (arg1 == 0x2BC) {
        var_r4 = 1;
    } else if (arg1 == 0x2BD) {
        var_r4 = 2;
    }
    func_0203c808(0xFFFF, var_r4, arg2, func_02036cec(func_0206209c(0x1E, 0), arg1));
}
