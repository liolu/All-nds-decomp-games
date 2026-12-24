/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_ov092_022212fc(); /* extern */
M2C_UNK func_ov092_022230f8();                /* extern */
M2C_UNK func_ov092_02223138();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02225f74;
extern M2C_UNK data_ov092_02225f80;

void func_ov092_02223fb4(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        M2C_FIELD(arg0, u8 *, 0x24) = 1U;
        func_020a3818(spC, &data_ov092_02225f80);
        func_020a3818(sp18, &data_ov092_02225f74);
        func_ov092_022212fc(arg0 + 0x1C, sp18, spC);
    }
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x1C, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov092_02223138(arg0);
        return;
    }
    func_ov092_022230f8(arg0);
}
