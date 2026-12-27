#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_02067fa4(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 3:
            var_r1 = func_0203366c(data_020f57c0, 0xA) - 1;
            break;
        case 7:
            if (func_0203366c(data_020f57c0, 6) == 0) {
                var_r1 = -1;
            } else {
                var_r1 = func_0203366c(data_020f57c0, 0x251);
            }
            break;
        case 8:
            if (func_0203366c(data_020f57c0, 7) == 0) {
                var_r1 = -1;
            } else {
                var_r1 = func_0203366c(data_020f57c0, 0x254);
            }
            break;
        case 9:
            if (func_0203366c(data_020f57c0, 9) == 0) {
                var_r1 = -1;
            } else {
                var_r1 = func_0203366c(data_020f57c0, 0x252);
            }
            break;
        case 10:
            if (func_0203366c(data_020f57c0, 8) == 0) {
                var_r1 = -1;
            } else {
                var_r1 = func_0203366c(data_020f57c0, 0x253);
            }
            break;
    }
    return var_r1;
}
