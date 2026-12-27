/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028174();                            /* extern */
M2C_UNK func_020281a8();                    /* extern */
M2C_UNK func_020281c4();                /* extern */
M2C_UNK func_02028204();                            /* extern */

void func_02017730(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r6;
    u32 var_r5;

    var_r5 = arg1;
    var_r6 = arg0;
    if (var_r5 >= arg2) {
        func_02028174();
        return;
    }
    temp_r0 = var_r6 & 0x1F;
    if (temp_r0 != 0) {
        var_r6 -= temp_r0;
        func_020281c4(var_r6, 0x20);
        func_020281c4(var_r6 + var_r5, 0x20);
        var_r5 += 0x20;
    }
    func_020281a8(var_r6, var_r5);
    func_02028204();
}
