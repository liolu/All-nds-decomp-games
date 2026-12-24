/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();              /* extern */

void func_ov107_02227008(s32 arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg1) != 0) {
        func_020a6b2c(sp8, arg1);
        func_0209a8ec(sp0, sp8);
        func_020abc28(arg0 + 0x38, sp0);
        func_02016c68(sp0);
        func_020a6bcc(sp8);
    }
}
