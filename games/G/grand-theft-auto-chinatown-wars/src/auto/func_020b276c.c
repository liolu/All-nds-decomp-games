/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a2990();              /* extern */
M2C_UNK func_020a2998();   /* extern */

void func_020b276c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp0[3];

    func_02001ff8(sp0, arg2);
    func_020a2998(spC, sp0, arg3);
    func_020a2990(arg0, spC);
}
