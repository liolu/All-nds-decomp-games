/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1684();                    /* extern */
s32 func_020aa570();                                /* extern */
s32 func_ov069_02223f04();                  /* extern */

void func_ov069_02224ad4(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0xD0;
    do {
        func_ov069_02223f04(temp_r4, var_r5);
        if (func_020aa570() != 0) {
            if (arg1 != 0) {
                func_020a1684(func_ov069_02223f04(temp_r4, var_r5), 1);
                func_020a1664(func_ov069_02223f04(temp_r4, var_r5), 1);
            } else {
                func_020a1684(func_ov069_02223f04(temp_r4, var_r5), 0);
                func_020a1664(func_ov069_02223f04(temp_r4, var_r5), 0);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 5);
}
