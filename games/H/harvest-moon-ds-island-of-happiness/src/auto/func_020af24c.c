#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020af24c(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 4:
            var_r1 = func_02047b4c(data_02115210, 0x26F);
            break;
        case 5:
            var_r1 = func_02047b4c(data_02115210, 0x270);
            break;
        case 6:
            var_r1 = func_02047b4c(data_02115210, 0x26E) - 1;
            break;
        case 7:
            var_r1 = func_02047b4c(data_02115210, 0x5B) - 1;
            break;
        case 8:
            var_r1 = func_02047b4c(data_02115210, 0x5A) - 1;
            break;
        case 9:
            var_r1 = func_02047b4c(data_02115210, 0x271) - 1;
            break;
        case 11:
            var_r1 = func_02047b4c(data_02115210, 0x2AB) - 1;
            if (var_r1 == -1) {
                var_r1 = 0;
            }
            break;
        case 12:
            var_r1 = func_02047b4c(data_02115210, 0x2AC) - 1;
            if (var_r1 == -1) {
                var_r1 = 0;
            }
            break;
    }
    return var_r1;
}
