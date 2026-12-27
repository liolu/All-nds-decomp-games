#include "m2c.h"

M2C_UNK func_02037d38();                    /* extern */
s32 func_02038174();                                /* extern */
s32 func_020381e8();                             /* extern */

s32 func_02095368(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 var_ip;

    var_ip = M2C_FIELD(((arg1 * 0x34) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 0x24);
    if (var_ip != -1) {
        func_02037d38(func_020381e8(var_ip * (arg4 + (arg2 + arg3))), 0x42C80000);
        var_ip = func_02038174();
        if (var_ip < 1) {
            var_ip = 1;
        }
    }
    return var_ip;
}
