#include "m2c.h"

s32 func_02047b4c();                    /* extern */
extern s32 data_02115210;

s32 func_020aff20(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = func_02047b4c(data_02115210, 0x42) - 1;
            break;
        case 1:
            var_r1 = func_02047b4c(data_02115210, 0x42) - 1;
            break;
        case 3:
            var_r1 = func_02047b4c(data_02115210, 0x43) - 1;
            break;
        case 4:
            var_r1 = func_02047b4c(data_02115210, 0x42) - 1;
            break;
    }
    return var_r1;
}
