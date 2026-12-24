#include "m2c.h"

M2C_UNK func_ov009_02200528(); /* extern */
M2C_UNK func_ov009_02200a5c(); /* extern */

void func_ov009_02200abc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (arg3 > 0) {
        do {
            func_ov009_02200a5c(arg0, arg1, arg2);
            var_r4 += 1;
        } while (var_r4 < arg3);
    }
    func_ov009_02200528(arg0, arg0 + 0x4D8, arg1, arg2);
}
