/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2b60();              /* extern */
M2C_UNK func_ov000_021ff27c();                   /* extern */
M2C_UNK func_ov000_021ff4b0();                   /* extern */

void func_ov000_021ff36c(s32 arg0) {
    s32 sp0[2];

    func_020a2a3c(sp0, 0, 0);
    func_020a2b60(arg0 + 0x48, sp0);
    func_02002a58(sp0);
    func_ov000_021ff4b0(arg0);
    func_ov000_021ff27c(arg0);
}
