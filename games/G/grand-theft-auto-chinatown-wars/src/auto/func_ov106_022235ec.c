/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                       /* extern */
M2C_UNK func_020a25d0();        /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac2c0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();              /* extern */

void func_ov106_022235ec(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_020ac2c0(sp8, arg0 + 0x1C);
    if (func_020a2488(sp8) != 0) {
        func_020b400c(sp0, arg0 + 0x1C);
        func_020a25d0(sp8, sp0);
        func_020a2660(sp0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    func_020a2a74(sp8);
}
