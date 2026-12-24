/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov099_022257ac();        /* extern */
M2C_UNK func_ov099_02225f3c();        /* extern */
M2C_UNK func_ov099_02225f74();              /* extern */
M2C_UNK func_ov099_02225fa8(); /* extern */

void func_ov099_02225ee4(s32 arg0) {
    s32 sp14[1];
    s32 spC[2];

    func_02001970(sp14, 0x800);
    func_ov099_02225f3c(arg0 + 0x56C, sp14);
    func_ov099_02225f74(arg0 + 0x56C, 0x32);
    func_ov099_022257ac(spC, arg0 + 0x24);
    func_ov099_02225fa8(arg0 + 0x550, spC, 0xF, 3, 0, 0x12C, 0);
    func_020b01b8(spC);
}
