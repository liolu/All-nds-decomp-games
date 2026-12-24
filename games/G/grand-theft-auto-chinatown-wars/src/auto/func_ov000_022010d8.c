/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_ov000_0220206c();                /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_022010d8(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    s8 var_r1;

    func_020a14b8(sp10);
    func_02002008(spC, 0x50);
    func_020a6cf8(sp18, arg0 + 0x1C);
    func_020a1694(sp10, sp18, spC);
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(sp10, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x7A) = var_r1;
    func_ov000_0220206c(arg0);
    func_020a17c8(sp10);
}
