/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8494();    /* extern */

void func_ov101_0222556c(s32 arg0) {
    M2C_UNK sp0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_02002008(&sp0, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x20006021, &sp0);
    }
}
