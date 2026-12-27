#include "m2c.h"

M2C_UNK func_ov008_021b9658();                   /* extern */
s32 func_ov008_021b9ba4();                       /* extern */

void func_0206cf64(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = arg0 + 0x60;
    var_r6 = var_r5;
    var_r4 = 0;
    do {
        if (func_ov008_021b9ba4(var_r5) != 0) {
            func_ov008_021b9658(var_r6);
        }
        var_r4 += 1;
        var_r5 += 0xC;
        var_r6 += 0xC;
    } while (var_r4 < 0x1E);
}
