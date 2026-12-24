/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov085_02223e54();        /* extern */
M2C_UNK func_ov085_022276f4();        /* extern */

void func_ov085_022276c8(s32 arg0) {
    s32 sp0[2];

    func_ov085_02223e54(sp0, arg0 + 0x14D8);
    func_ov085_022276f4(arg0 + 0x11C, sp0);
    func_020b01b8(sp0);
}
