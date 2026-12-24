/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_ov077_02222ed8();                  /* extern */
M2C_UNK func_ov077_02223780();                   /* extern */

void func_ov077_02223744(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454();
    func_ov077_02223780(arg0);
    var_r4  = 0;
    temp_r5 = arg0 + 0x24;
    do {
        func_ov077_02222ed8(temp_r5, var_r4);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov077_02222ed8(temp_r5, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 9);
}
