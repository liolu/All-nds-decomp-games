/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov101_02224678();                      /* extern */
M2C_UNK func_ov101_022246b0();              /* extern */

void func_ov101_02224630(s32 arg0) {
    s32 var_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    var_r5 = 0;
    do {
        func_ov101_022246b0(arg0 + 0x58, var_r5);
        func_ov101_02224678();
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
