/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_020f1174();              /* extern */
M2C_UNK func_ov001_020f1184();             /* extern */

void func_02022740(void *arg0, s32 arg1) {
    u8 sp0;

    func_ov001_020f1184(arg1, arg0 + 4);
    func_ov001_020f1184(arg1, &sp0);
    func_ov001_020f1174(arg1, arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 8) = (s32) sp0;
}
