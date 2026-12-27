#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020afbd8(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {
        default:
            break;
        case 3:
            var_r4 = func_02047b4c(data_02115210, 9) - 1;
            break;
        case 6:
            var_r4 = func_02047b4c(data_02115210, 0xC) - 1;
            break;
        case 7:
            var_r4 = func_02047b4c(data_02115210, 0xD) - 1;
            break;
        case 8:
            var_r4 = func_02047b4c(data_02115210, 5) - 1;
            if (var_r4 != -1) {
                if (func_02047b4c(data_02115210, 0x2DF) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2E0) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2E1) == 2) {
                    var_r4 += 1;
                }
            }
            break;
        case 9:
            var_r4 = func_02047b4c(data_02115210, 6) - 1;
            if (var_r4 != -1) {
                if (func_02047b4c(data_02115210, 0x2F4) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2F5) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2F6) == 2) {
                    var_r4 += 1;
                }
            }
            break;
        case 10:
            var_r4 = func_02047b4c(data_02115210, 8) - 1;
            if (var_r4 != -1) {
                if (func_02047b4c(data_02115210, 0x2E6) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2E7) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2E8) == 2) {
                    var_r4 += 1;
                }
            }
            break;
        case 11:
            var_r4 = func_02047b4c(data_02115210, 7) - 1;
            if (var_r4 != -1) {
                if (func_02047b4c(data_02115210, 0x2ED) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2EE) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2EF) == 2) {
                    var_r4 += 1;
                }
            }
            break;
        case 12:
            if ((func_02047b4c(data_02115210, 0xA) == 0) && (func_02047b4c(data_02115210, 0xB) == 0)) {
                var_r4 = -1;
            }
            break;
    }
    return var_r4;
}
