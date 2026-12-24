/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7e40();         /* extern */

void func_ov089_02222e9c(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x98) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        func_020a6b2c(sp0, arg0 + 0x48);
        func_020b7e40(arg0 + 0x98, sp0, 0);
        func_020a6bcc(sp0);
    }
}
