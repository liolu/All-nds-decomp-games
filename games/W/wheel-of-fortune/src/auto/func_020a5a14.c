/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020adbfc();                            /* extern */
M2C_UNK func_020adc30();                    /* extern */
M2C_UNK func_020adc4c();                    /* extern */
M2C_UNK func_020adc8c();                            /* extern */

void func_020a5a14(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r5;
    u32 var_r4;

    var_r4 = arg1;
    var_r5 = arg0;
    if (var_r4 >= arg2) {
        func_020adbfc();
        return;
    }
    temp_r0 = 0x1F & var_r5;
    if (temp_r0 != 0) {
        var_r5 -= temp_r0;
        func_020adc4c(var_r5, 0x20);
        func_020adc4c(var_r5 + var_r4, 0x20);
        var_r4 += 0x20;
    }
    func_020adc30(var_r5, var_r4);
    func_020adc8c();
}
