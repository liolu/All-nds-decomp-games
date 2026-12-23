/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201aab0();                            /* extern */
M2C_UNK func_0201aae4();                    /* extern */
M2C_UNK func_0201ab00();                    /* extern */
M2C_UNK func_0201ab40();                            /* extern */

void func_020145dc(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r5;
    u32 var_r4;

    var_r4 = arg1;
    var_r5 = arg0;
    if (var_r4 >= arg2) {
        func_0201aab0();
        return;
    }
    temp_r0 = 0x1F & var_r5;
    if (temp_r0 != 0) {
        var_r5 -= temp_r0;
        func_0201ab00(var_r5, 0x20);
        func_0201ab00(var_r5 + var_r4, 0x20);
        var_r4 += 0x20;
    }
    func_0201aae4(var_r5, var_r4);
    func_0201ab40();
}
