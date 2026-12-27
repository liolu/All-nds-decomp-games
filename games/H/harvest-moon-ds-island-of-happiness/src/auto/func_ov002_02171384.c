#include "m2c.h"

M2C_UNK func_ov002_02171d7c();              /* extern */

s32 func_ov002_02171384(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = arg1;
    var_r6 = 0;
    do {
        func_ov002_02171d7c(M2C_FIELD(arg0, s32 *, 4) + var_r6, var_r5);
        var_r4 += 1;
        var_r5 += 6;
        var_r6 += 0x54;
    } while (var_r4 < 6);
    return arg1;
}
