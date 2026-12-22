#include "m2c.h"

s32 func_02033644();                              /* extern */
s32 func_020337a8();                    /* extern */
extern u8 data_021389e6;

s32 func_020337bc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;
    u8 var_r5;

    temp_r4 = func_020337a8();
    var_r5  = data_021389e6;
    if (func_02033644(var_r5) == 0) {
        return 0;
    }
    if (temp_r4 != 0) {
        func_020337a8(arg0, arg1 + ((temp_r4 - 1) << 0xC));
        if ((data_021389e6 != 0) && (func_02033644() != 0)) {
            var_r5 = data_021389e6;
        }
    }
    data_021389e6 = var_r5;
    return temp_r4;
}
