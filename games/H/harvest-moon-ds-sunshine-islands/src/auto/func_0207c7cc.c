#include "m2c.h"

M2C_UNK func_0207e98c();                    /* extern */
M2C_UNK func_0207e9d4();                         /* extern */

void func_0207c7cc(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (arg1 == var_r0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    }
    func_0207e9d4(var_r0);
    func_0207e98c(arg1, M2C_FIELD(arg0, s32 *, 0x14));
}
