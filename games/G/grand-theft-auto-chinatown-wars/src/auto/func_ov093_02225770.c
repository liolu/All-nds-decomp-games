/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_ov093_0222278c();                  /* extern */

void func_ov093_02225770(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454();
    var_r4  = 0;
    temp_r5 = arg0 + 0x1C;
    do {
        func_ov093_0222278c(temp_r5, var_r4);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov093_0222278c(temp_r5, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
