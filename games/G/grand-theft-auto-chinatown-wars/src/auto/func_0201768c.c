/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_020176b8(); /* extern */

void func_0201768c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001968(&sp0, arg2);
    func_02001968(&sp4, arg1);
    func_020176b8(arg0 + 0x24, &sp4, &sp0, arg3);
}
