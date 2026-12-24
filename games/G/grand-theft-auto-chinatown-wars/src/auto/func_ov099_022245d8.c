/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a297c();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();        /* extern */
M2C_UNK func_020b79f8(); /* extern */

s32 func_ov099_022245d8(s32 arg0, M2C_UNK *arg1) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_020a297c(sp8);
    if (func_020a74d8(arg1) == 0) {
        func_02016c68(sp8);
        return 4;
    }
    if (func_020a6f30(arg1) == 0) {
        func_02016c68(sp8);
        return 4;
    }
    var_r5 = 0;
loop_5:
    func_020b79f8(sp0, arg1, var_r5, 0);
    func_020abc28(sp8, sp0);
    func_02016c68(sp0);
    if (func_020a74d8(sp8) == 0) {
        func_02016c68(sp8);
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 >= 4) {
        func_02016c68(sp8);
        return 4;
    }
    goto loop_5;
}
