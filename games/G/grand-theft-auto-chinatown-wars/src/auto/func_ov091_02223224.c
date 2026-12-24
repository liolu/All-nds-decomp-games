/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov091_02223260();        /* extern */
M2C_UNK func_ov091_02223294(); /* extern */

void func_ov091_02223224(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov091_02223260(sp8, arg0 + 0x7C);
    func_020abc14(sp0, arg0 + 0x54);
    func_ov091_02223294(arg0, sp8, sp0, 0);
    func_02016c68(sp0);
    func_020b01b8(sp8);
}
