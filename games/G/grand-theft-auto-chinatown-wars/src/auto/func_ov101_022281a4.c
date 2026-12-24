/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
s32 func_ov101_022256e0();                  /* extern */

void func_ov101_022281a4(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x38;
    do {
        func_ov101_022256e0(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov101_022256e0(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
