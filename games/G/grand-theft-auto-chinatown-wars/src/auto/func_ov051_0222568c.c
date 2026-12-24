/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_ov051_02220c50();        /* extern */
M2C_UNK func_ov051_02220c98(); /* extern */

void func_ov051_0222568c(s32 arg0, s32 arg1) {
    s32 sp4[2];
    s32 sp0[1];

    func_02001968(sp0, arg0);
    func_ov051_02220c98(sp4, sp0, arg1);
    func_ov051_02220c50(arg0, sp4);
}
