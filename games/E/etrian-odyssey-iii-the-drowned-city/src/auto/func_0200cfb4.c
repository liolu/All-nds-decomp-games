/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e38();                            /* extern */
M2C_UNK func_02003e6c();                    /* extern */
M2C_UNK func_02003e88();                /* extern */
M2C_UNK func_02003ec8();                            /* extern */

void func_0200cfb4(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r6;
    u32 var_r5;

    var_r5 = arg1;
    var_r6 = arg0;
    if (var_r5 >= arg2) {
        func_02003e38();
        return;
    }
    temp_r0 = var_r6 & 0x1F;
    if (temp_r0 != 0) {
        var_r6 -= temp_r0;
        func_02003e88(var_r6, 0x20);
        func_02003e88(var_r6 + var_r5, 0x20);
        var_r5 += 0x20;
    }
    func_02003e6c(var_r6, var_r5);
    func_02003ec8();
}
