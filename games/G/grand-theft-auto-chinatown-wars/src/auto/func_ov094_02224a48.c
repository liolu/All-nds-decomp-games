/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov094_02221618(); /* extern */
M2C_UNK func_ov094_02223488();                   /* extern */
M2C_UNK func_ov094_022234e4();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225f48;
extern M2C_UNK data_ov094_02225f54;

void func_ov094_02224a48(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_02016cbc(arg0 + 0x1C);
    func_02016cbc(arg0 + 0x24, arg2);
    if (func_020aa570(arg0 + 0x2C) == 0) {
        func_020a3818(spC, &data_ov094_02225f54);
        func_020a3818(sp18, &data_ov094_02225f48);
        func_ov094_02221618(arg0 + 0x2C, sp18, spC);
    }
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x2C, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov094_022234e4(arg0);
        return;
    }
    func_ov094_02223488(arg0);
}
