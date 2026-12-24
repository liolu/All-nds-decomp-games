/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov010_02221e34(void *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x180, sp14, sp10);
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x310) = 0;
        return;
    }
    func_020a6b2c(sp8, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5_2 = func_020aa5f0(arg0 + 0x188, sp8, sp10);
    func_020a6bcc(sp8);
    if (temp_r5_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x310) = 1;
        return;
    }
    func_020a6b2c(sp0, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5_3 = func_020aa5f0(arg0 + 0x190, sp0, sp10);
    func_020a6bcc(sp0);
    if (temp_r5_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x310) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x310) = 2;
}
