/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov087_02226c88();     /* extern */
M2C_UNK func_ov087_02226cc8();             /* extern */

void func_ov087_02226c48(void *arg0, s32 arg1) {
    s32 sp0[12];

    M2C_FIELD(arg0, u8 *, 0x3C0) = (u8) (M2C_FIELD(arg0, u8 *, 0x3C0) - 1);
    func_ov087_02226c88(arg0 + (arg1 * 0x30), arg0 + (M2C_FIELD(arg0, u8 *, 0x3C0) * 0x30));
    func_ov087_02226cc8(sp0);
    func_ov087_02226c88(arg0 + (0x30 * M2C_FIELD(arg0, u8 *, 0x3C0)), sp0);
}
