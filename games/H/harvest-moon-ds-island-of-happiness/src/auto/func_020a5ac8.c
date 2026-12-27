#include "m2c.h"

M2C_UNK func_020a5054();                /* extern */

void func_020a5ac8(M2C_UNK arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0x385U) {
        var_r1 = -1U;
    }
    func_020a5054(arg0, var_r1);
}
