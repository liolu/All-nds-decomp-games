#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_020686b0(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 7:
            var_r1 = func_0203366c(data_020f57c0, 0x255);
            break;
        case 8:
            var_r1 = func_0203366c(data_020f57c0, 0x258);
            break;
        case 9:
            var_r1 = func_0203366c(data_020f57c0, 0x256);
            break;
        case 10:
            var_r1 = func_0203366c(data_020f57c0, 0x257);
            break;
    }
    return var_r1;
}
