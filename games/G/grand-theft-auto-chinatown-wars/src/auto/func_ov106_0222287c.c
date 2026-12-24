/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8470();         /* extern */
M2C_UNK func_02001968();              /* extern */

void func_ov106_0222287c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_02001968(&sp0, arg2);
    func_01ff8470(arg0, arg1, &sp0);
}
