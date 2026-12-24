/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_ov013_02222b1c();   /* extern */

void func_ov013_022233c0(s32 arg0) {
    s32 sp0[2];

    func_020a2a3c(sp0, 0, 0);
    func_ov013_02222b1c(arg0 + 0x50, 0, sp0);
    func_02002a58(sp0);
}
