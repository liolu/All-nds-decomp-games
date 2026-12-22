#include "m2c.h"

s32 func_020a9758();              /* extern */
M2C_UNK func_020a993c();                     /* extern */
s32 func_020a9e28();                         /* extern */
M2C_UNK func_020a9eac();            /* extern */
extern M2C_UNK data_020f57e8;

s32 func_020a9c90(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (!(func_020a9e28(0x13) & 2) && (func_020a9758(&data_020f57e8, 1) != 0)) {
        if (arg0 != 0) {
            func_020a9eac(0x13, 2);
            func_020a993c(0x13);
        }
        var_r4 = 1;
    }
    return var_r4;
}
