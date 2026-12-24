/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov056_022273f0();        /* extern */
M2C_UNK func_ov056_02227438();        /* extern */

void func_ov056_022273c4(s32 arg0) {
    s32 sp0[2];

    func_ov056_022273f0(sp0, arg0 + 0x26A4);
    func_ov056_02227438(arg0 + 0x131C, sp0);
    func_020b01b8(sp0);
}
