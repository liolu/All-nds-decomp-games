/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020136dc();                            /* extern */
M2C_UNK func_02013710();                    /* extern */
M2C_UNK func_0201372c();                    /* extern */
M2C_UNK func_0201376c();                            /* extern */

void func_0201b020(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r5;
    u32 var_r4;

    var_r4 = arg1;
    var_r5 = arg0;
    if (var_r4 >= arg2) {
        func_020136dc();
        return;
    }
    temp_r0 = 0x1F & var_r5;
    if (temp_r0 != 0) {
        var_r5 -= temp_r0;
        func_0201372c(var_r5, 0x20);
        func_0201372c(var_r5 + var_r4, 0x20);
        var_r4 += 0x20;
    }
    func_02013710(var_r5, var_r4);
    func_0201376c();
}
