#include "m2c.h"

M2C_UNK func_0207490c(); /* extern */

void func_0207a378(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = arg2;
    if (arg1 <= 0xF0) {
        return;
    }
    if (var_r3 < 0x30) {
        return;
    }
    if (var_r3 > 0x90) {
        return;
    }
    if (var_r3 <= 0x38) {
        var_r3 = 0x38;
    } else if (var_r3 >= 0x89) {
        var_r3 = 0x89;
    }
    func_0207490c(arg0, 0x10, 0xF4, var_r3);
}
