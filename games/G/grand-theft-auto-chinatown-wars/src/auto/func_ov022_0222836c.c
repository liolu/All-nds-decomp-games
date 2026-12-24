/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov022_0222839c();        /* extern */

void func_ov022_0222836c(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x70) != 0) {
        func_020b7848(sp0, arg0 + 0x70);
        func_ov022_0222839c(arg0 + 0x78, sp0);
        func_02016c74(sp0);
    }
}
