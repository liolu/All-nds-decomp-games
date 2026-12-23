#include "m2c.h"

M2C_UNK func_ov002_020ceae4(); /* extern */

void func_ov002_020ce85c(void *arg0, M2C_UNK arg1, s8 arg2, M2C_UNK arg3, u8 arg4) {
    s8 var_r0;

    M2C_FIELD(arg0, u8 *, 0x22) = arg4;
    func_ov002_020ceae4(arg0, arg1, arg3);
    if (arg2 == 1) {
        var_r0 = 0;
    } else {
        var_r0 = 2;
    }
    M2C_FIELD(arg0, s8 *, 0x23) = var_r0;
    M2C_FIELD(arg0, s8 *, 0x24) = arg2;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
}
