/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020055bc();    /* extern */
M2C_UNK func_ov052_0222409c(); /* extern */

void func_ov052_02224078(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    func_ov052_0222409c(sp0, arg1, 0x100);
    func_020055bc(arg0, sp0, arg2, arg3);
}
