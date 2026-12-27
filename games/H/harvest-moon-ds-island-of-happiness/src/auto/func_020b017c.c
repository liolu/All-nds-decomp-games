#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020b017c(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 7:
            var_r1 = func_02047b4c(data_02115210, 0x212);
            break;
        case 8:
            var_r1 = func_02047b4c(data_02115210, 0x213);
            break;
        case 9:
            var_r1 = func_02047b4c(data_02115210, 0x215);
            break;
        case 10:
            var_r1 = func_02047b4c(data_02115210, 0x214);
            break;
        case 11:
            if (func_02047b4c(data_02115210, 0xA) == 0) {
                var_r1 = 1;
            } else if (func_02047b4c(data_02115210, 0xB) == 0) {
                var_r1 = 2;
            } else {
                var_r1 = 0;
            }
            break;
    }
    return var_r1;
}
