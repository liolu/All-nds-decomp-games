/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_ov000_021fd76c();        /* extern */
M2C_UNK func_ov000_021fd7b4(); /* extern */

void func_ov000_0220684c(s32 arg0, s32 arg1) {
    s32 sp4[2];
    s32 sp0[1];

    func_02001968(sp0, arg0);
    func_ov000_021fd7b4(sp4, sp0, arg1);
    func_ov000_021fd76c(arg0, sp4);
}
