/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6ff0();                            /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                                /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020b8618();                    /* extern */
s32 func_ov062_0222249c();                  /* extern */

void func_ov062_022240e0(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_020b8618(arg0 + 0x20, 0);
        var_r4  = 1;
        temp_r5 = arg0 + 0x30;
        do {
            func_ov062_0222249c(temp_r5, var_r4);
            if (func_020a74d8() != 0) {
                func_ov062_0222249c(temp_r5, var_r4);
                if (func_020a7508() != 0) {
                    func_ov062_0222249c(temp_r5, var_r4);
                    func_020a6ff0();
                }
                func_ov062_0222249c(temp_r5, var_r4);
                if (func_020a6f30() != 0) {
                    func_020ac7d0(func_ov062_0222249c(temp_r5, var_r4), 0x100000, 0);
                    func_020abf34(func_ov062_0222249c(temp_r5, var_r4), 0);
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    }
}
