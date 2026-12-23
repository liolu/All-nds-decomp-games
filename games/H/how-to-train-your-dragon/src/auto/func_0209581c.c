/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020390c0();                         /* extern */
M2C_UNK func_0203b8d8();                  /* extern */
s32 func_0203b8f8();                             /* extern */

void func_0209581c(s32 arg0, s32 arg1) {
    s32 sp0;

    func_020390c0(arg1);
    if (func_0203b8f8(arg0 + 0x20) == 0) {
        sp0 = 0x173;
        func_0203b8d8(arg0 + 0x20, &sp0);
    }
}
