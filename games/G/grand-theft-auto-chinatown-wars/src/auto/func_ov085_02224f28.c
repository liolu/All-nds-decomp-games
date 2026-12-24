/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();              /* extern */
M2C_UNK func_020b1c70();         /* extern */

void func_ov085_02224f28(s32 arg0) {
    s32 sp0[2];

    func_020a671c(sp0, arg0 + 0x8c);
    func_020b1c70(sp0, 15, 0x1);
    func_02002a58(sp0);
}
