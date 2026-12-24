/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2990();              /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a6cf8();              /* extern */

void func_ov022_0222490c(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp0[3];

    func_020a6cf8(sp0, arg1 + 0x1C);
    func_020a2998(spC, sp0, arg2);
    func_020a2990(arg0, spC);
}
