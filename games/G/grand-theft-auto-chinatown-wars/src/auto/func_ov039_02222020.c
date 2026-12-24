/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_ov039_02222060();              /* extern */
s32 func_ov039_022228c0();                          /* extern */

void func_ov039_02222020(s32 arg0) {
    s32 sp0[2];

    if (func_ov039_022228c0() != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020a6b2c(sp0, arg0 + 0x38);
            func_020a7514(arg0 + 0x1C, sp0);
            func_020a6bcc(sp0);
        }
        func_ov039_02222060(arg0, 0);
    }
}
