#include "m2c.h"

M2C_UNK func_02006f8c();                    /* extern */
M2C_UNK func_02008cd4();           /* extern */

void func_0202ebbc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r4 = 0;
    var_r5 = 0;
    var_r6 = 0;
    if (arg2 > 0) {
        var_r7 = 0;
        do {
            func_02008cd4(arg0 + var_r4, arg1 + (var_r7 + (var_r6 * 4) + (var_r5 << 5)), 4);
            var_r5 += 1;
            if (var_r5 == 0x10) {
                var_r6 += 1;
                var_r5 = 0;
            }
            var_r4 += 4;
            if (var_r6 == 8) {
                var_r6 = 0;
                var_r5 = 0;
                var_r7 += 0x20;
            }
        } while (var_r4 < arg2);
    }
    func_02006f8c(arg1, arg2);
}
