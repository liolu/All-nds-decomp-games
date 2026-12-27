#include "m2c.h"

s32 func_0203366c();                    /* extern */
extern s32 data_020f57c0;

s32 func_0206855c(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = func_0203366c(data_020f57c0, 0x4B) - 1;
            break;
        case 1:
            var_r1 = func_0203366c(data_020f57c0, 0x4B) - 1;
            break;
        case 3:
            var_r1 = func_0203366c(data_020f57c0, 0x4A) - 1;
            break;
        case 4:
            var_r1 = func_0203366c(data_020f57c0, 0x4B) - 1;
            break;
    }
    return var_r1;
}
