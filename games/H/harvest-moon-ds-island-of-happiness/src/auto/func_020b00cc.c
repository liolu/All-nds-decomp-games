#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020b00cc(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 6:
            var_r1 = func_02047b4c(data_02115210, 0x212);
            break;
        case 7:
            var_r1 = func_02047b4c(data_02115210, 0x213);
            break;
        case 8:
            var_r1 = func_02047b4c(data_02115210, 0x215);
            break;
        case 9:
            var_r1 = func_02047b4c(data_02115210, 0x214);
            break;
    }
    return var_r1;
}
