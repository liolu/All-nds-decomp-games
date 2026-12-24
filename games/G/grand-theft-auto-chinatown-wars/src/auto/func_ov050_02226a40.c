/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020aa5f0();       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov050_02226a40(s32 arg0) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    func_02002008(spC, 0x50);
    func_020a6cf8(sp10, arg0 + 0x20);
    func_020a1694(arg0 + 0x28, sp10, spC);
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x28, sp4, sp0);
    func_020a6bcc(sp4);
    return temp_r4;
}
