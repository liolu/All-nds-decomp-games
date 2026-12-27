#include "m2c.h"

M2C_UNK func_020a0cec(s32);                         /* extern */

void func_0204d2ac(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1 + 0x3B;
    if (var_r0 == 0x48) {
        var_r0 = 0x9D;
    } else if (var_r0 > 0x48) {
        var_r0 -= 1;
    }
    func_020a0cec(var_r0);
}
