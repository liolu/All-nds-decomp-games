/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_ov034_02220c1c(); /* extern */

void func_ov034_02220ebc(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001968(&sp0, arg2);
    func_02002008(&sp4, arg1);
    func_ov034_02220c1c(arg0, &sp4, &sp0);
}
