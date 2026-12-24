/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov087_02225c50();     /* extern */
M2C_UNK func_ov087_02225c80();             /* extern */

void func_ov087_02225c18(void *arg0, s32 arg1) {
    s32 sp0[8];

    M2C_FIELD(arg0, u8 *, 0x4A0) = (u8) (M2C_FIELD(arg0, u8 *, 0x4A0) - 1);
    func_ov087_02225c50(arg0 + (arg1 << 5), arg0 + (M2C_FIELD(arg0, u8 *, 0x4A0) << 5));
    func_ov087_02225c80(sp0);
    func_ov087_02225c50(arg0 + (M2C_FIELD(arg0, u8 *, 0x4A0) << 5), sp0);
}
