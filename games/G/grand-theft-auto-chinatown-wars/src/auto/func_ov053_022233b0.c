/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a787c();                    /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov053_022233f0();                  /* extern */

void func_ov053_022233b0(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov053_022233f0(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            temp_r6 = func_ov053_022233f0(temp_r4, var_r5);
            func_020a787c(temp_r6, func_020b7774(0x64, 0x12C));
        }
        var_r5 += 1;
    } while (var_r5 < 0xA);
}
