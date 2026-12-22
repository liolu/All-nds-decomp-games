#include "m2c.h"

M2C_UNK func_0205cf7c(); /* extern */

void func_0205cf54(void *arg0, M2C_UNK arg1) {
    s32 temp_r3;
    s32 var_r2;

    var_r2  = M2C_FIELD(arg0, s32 *, 0x348);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x750);
    if (var_r2 == 0) {
        var_r2 = 0x2A;
    }
    if (temp_r3 != 0) {
        var_r2 = temp_r3;
    }
    func_0205cf7c(arg0, arg1, var_r2, -1);
}
