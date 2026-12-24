/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();              /* extern */

void func_ov047_02224088(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0) && (func_020a74d8(arg0 + 0x44) != 0) &&
        (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020ad194(arg0 + 0x3C);
        func_020b400c(sp0, arg0 + 0x44);
        func_020ac968(arg0 + 0x3C, sp0, 0x100000);
        func_020a2660(sp0);
    }
}
