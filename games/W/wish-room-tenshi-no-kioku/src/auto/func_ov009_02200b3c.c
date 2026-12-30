#include "m2c.h"

M2C_UNK func_ov009_022005a8(); /* extern */
M2C_UNK func_ov009_02200adc(); /* extern */

void func_ov009_02200b3c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (arg3 > 0) {
        do {
            func_ov009_02200adc(arg0, arg1, arg2);
            var_r4 += 1;
        } while (var_r4 < arg3);
    }
    func_ov009_022005a8(arg0, arg0 + 0x4D8, arg1, arg2);
}
