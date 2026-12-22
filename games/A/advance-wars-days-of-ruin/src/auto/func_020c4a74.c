#include "m2c.h"

M2C_UNK func_02031ee4();                            /* extern */
M2C_UNK func_020323a4();                    /* extern */
M2C_UNK func_0203287c();                         /* extern */
s32 func_020c4acc();                                /* extern */
s32 func_020c52ec();                             /* extern */

s32 func_020c4a74(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    if (var_r5 == 0) {
        var_r5 = func_020c4acc();
    }
    func_020323a4(var_r5 + 4, 0x5957324A);
    var_r4 = 0;
    do {
        if (func_020c52ec(var_r4) != 0) {
            func_02031ee4();
        }
        var_r4 += 1;
    } while (var_r4 < 0x3C);
    func_0203287c(var_r5 + 4);
    return 1;
}
