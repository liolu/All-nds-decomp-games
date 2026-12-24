/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov071_02220dbc(s32 arg0) {
    func_020af454();
    func_020a22a0(func_020a1988(0), 0xF, 1, 1);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_02016c80(arg0 + 0x3C);
}
