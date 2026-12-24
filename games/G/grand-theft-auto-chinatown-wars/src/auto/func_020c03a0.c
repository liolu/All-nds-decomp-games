/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();              /* extern */
s32 func_020b2650();                             /* extern */
M2C_UNK func_020c03d0();              /* extern */

void func_020c03a0(s32 arg0, s32 arg1) {
    s32 sp0[2];

    if (func_020b2650(arg0 + 0x20) != 0) {
        func_020a671c(sp0, arg1);
        func_020c03d0(arg0 + 0x20, sp0);
        func_02002a58(sp0);
    }
}
