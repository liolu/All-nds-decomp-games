/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov076_02224140();        /* extern */
M2C_UNK func_ov076_0222535c(); /* extern */

void func_ov076_02225328(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 spC[2];

    func_ov076_02224140(spC, arg2);
    func_ov076_0222535c(arg0, arg1, 1, 0, spC, arg3, (s32) arg4);
    func_020b01b8(spC);
}
