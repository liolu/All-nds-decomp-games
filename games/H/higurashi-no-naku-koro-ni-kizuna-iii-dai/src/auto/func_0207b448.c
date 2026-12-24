#include "m2c.h"

M2C_UNK func_02003430();                            /* extern */
M2C_UNK func_0200348c();           /* extern */
M2C_UNK func_020035cc();                            /* extern */

void func_0207b448(M2C_UNK arg0, s32 arg1, s32 arg2) {
    u32 var_r4;

    var_r4 = arg2 & ~0x1F;
    if (var_r4 < 0x20U) {
        var_r4 = 0x20;
    }
    func_02003430();
    func_0200348c(arg0, arg1 << 5, var_r4);
    func_020035cc();
}
