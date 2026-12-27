#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_02068270(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {
        default:
            break;
        case 3:
            var_r4 = func_0203366c(data_020f57c0, 0xA) - 1;
            break;
        case 7:
            var_r4 = func_0203366c(data_020f57c0, 0xD) - 1;
            break;
        case 8:
            var_r4 = func_0203366c(data_020f57c0, 0xE) - 1;
            break;
        case 9:
            if (func_0203366c(data_020f57c0, 6) == 0) {
                var_r4 = -1;
            } else {
                var_r4 = func_0203366c(data_020f57c0, 0x251);
            }
            break;
        case 10:
            if (func_0203366c(data_020f57c0, 7) == 0) {
                var_r4 = -1;
            } else {
                var_r4 = func_0203366c(data_020f57c0, 0x254);
            }
            break;
        case 11:
            if (func_0203366c(data_020f57c0, 9) == 0) {
                var_r4 = -1;
            } else {
                var_r4 = func_0203366c(data_020f57c0, 0x252);
            }
            break;
        case 12:
            if (func_0203366c(data_020f57c0, 8) == 0) {
                var_r4 = -1;
            } else {
                var_r4 = func_0203366c(data_020f57c0, 0x253);
            }
            break;
        case 13:
            if ((func_0203366c(data_020f57c0, 0xB) == 0) && (func_0203366c(data_020f57c0, 0xC) == 0)) {
                var_r4 = -1;
            }
            break;
    }
    return var_r4;
}
