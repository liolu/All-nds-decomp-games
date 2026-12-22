/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020053d4();                            /* extern */
M2C_UNK func_02005408();                    /* extern */
M2C_UNK func_02005424();                /* extern */
M2C_UNK func_02005464();                            /* extern */

void func_0200eaac(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r6;
    u32 var_r5;

    var_r5 = arg1;
    var_r6 = arg0;
    if (var_r5 >= arg2) {
        func_020053d4();
        return;
    }
    temp_r0 = var_r6 & 0x1F;
    if (temp_r0 != 0) {
        var_r6 -= temp_r0;
        func_02005424(var_r6, 0x20);
        func_02005424(var_r6 + var_r5, 0x20);
        var_r5 += 0x20;
    }
    func_02005408(var_r6, var_r5);
    func_02005464();
}
