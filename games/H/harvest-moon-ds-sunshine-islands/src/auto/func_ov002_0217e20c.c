#include "m2c.h"

M2C_UNK func_0203650c();                /* extern */
M2C_UNK func_02044010();                         /* extern */

s32 func_ov002_0217e20c(s32 arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg0 + 0x88;
    var_r5 = 0;
    do {
        func_0203650c(var_r6, 0x2000);
        var_r5 += 1;
        var_r6 += 0x38;
    } while (var_r5 < 0xC);
    func_02044010(arg0 + 0x34);
    return 1;
}
