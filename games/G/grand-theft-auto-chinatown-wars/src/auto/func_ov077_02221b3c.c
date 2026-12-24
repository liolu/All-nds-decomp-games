/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov077_02221ba4();             /* extern */
s32 func_ov077_02221be8();                  /* extern */
extern M2C_UNK data_ov077_022276c0;

void func_ov077_02221b3c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454();
    func_ov077_02221ba4(&data_ov077_022276c0);
    var_r5  = 0;
    temp_r4 = arg0 + 0x4C;
    do {
        func_ov077_02221be8(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov077_02221be8(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a72ac(arg0 + 0x44, 0);
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x60);
}
