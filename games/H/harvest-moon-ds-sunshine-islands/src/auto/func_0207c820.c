#include "m2c.h"

M2C_UNK func_0207d138();                    /* extern */
M2C_UNK func_0207d200();                         /* extern */

void func_0207c820(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    if (arg1 == var_r0) {
        var_r0 += 0x28;
    }
    func_0207d200(var_r0);
    func_0207d138(arg1, M2C_FIELD(arg0, s32 *, 0x14));
}
