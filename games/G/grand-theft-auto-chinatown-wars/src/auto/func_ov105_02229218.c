/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
s32 func_ov105_0222670c();                  /* extern */
M2C_UNK func_ov105_0222923c();        /* extern */

void func_ov105_02229218(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02001ff8(sp0, arg2);
    func_ov105_0222923c(func_ov105_0222670c(arg0 + 0x20, arg1), sp0);
}
