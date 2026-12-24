/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_ov085_02222718(); /* extern */
M2C_UNK func_ov085_0222461c();                   /* extern */
M2C_UNK func_ov085_0222479c();                   /* extern */

void func_ov085_02224a14(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    func_020a6cf8(sp14, arg0 + 0x1C);
    func_020a6cf8(sp8, arg0 + 0x50);
    func_ov085_02222718(sp4, sp14, sp8);
    func_02001970(sp0, 0x9000);
    if (func_020a15a0(sp4, sp0) != 0) {
        func_ov085_0222461c(arg0);
        return;
    }
    func_ov085_0222479c(arg0);
}
