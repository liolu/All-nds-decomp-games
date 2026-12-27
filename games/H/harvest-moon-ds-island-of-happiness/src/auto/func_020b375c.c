#include "m2c.h"

M2C_UNK func_ov005_02178100();      /* extern */

void func_020b375c(void *arg0, s32 arg1, void *arg2) {
    void *var_r2;

    var_r2 = arg2;
    if (arg1 >= 5) {
        M2C_FIELD(var_r2, s8 *, 0) = -0x7F;
        M2C_FIELD(var_r2, s8 *, 1) = 0x40;
        var_r2 += 2;
    }
    func_ov005_02178100(M2C_FIELD(arg0, s32 *, 0x14), arg1, var_r2);
}
