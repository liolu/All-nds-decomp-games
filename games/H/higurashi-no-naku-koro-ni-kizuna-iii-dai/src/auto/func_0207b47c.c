#include "m2c.h"

M2C_UNK func_02003618();                            /* extern */
M2C_UNK func_0200364c();       /* extern */
M2C_UNK func_020036b8();                            /* extern */

void func_0207b47c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    u32 var_r4;

    var_r4 = arg2 & ~0x1F;
    if (var_r4 > 0x200U) {
        var_r4 = 0x200;
    } else if (var_r4 < 0x20U) {
        var_r4 = 0x20;
    }
    func_02003618();
    func_0200364c(arg0, arg1, var_r4);
    func_020036b8();
}
