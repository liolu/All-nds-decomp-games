#include "m2c.h"

M2C_UNK func_ov002_020ce8e0();  /* extern */

void func_ov002_020ce898(void *arg0, M2C_UNK arg1, s8 arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = arg3;
    if (var_r3 == 0) {
        var_r3 = 1;
    }
    func_ov002_020ce8e0(arg0, arg1, var_r3);
    M2C_FIELD(arg0, s8 *, 0x26) = arg2;
}
