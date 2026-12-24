/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_ov094_02223314();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02226358;

void func_ov094_022233f8(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020a14b8(sp1C);
    func_02002008(sp18, 0x50);
    func_020a1694(sp1C, arg0 + 0x2BC, sp18);
    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(spC, 0x1000);
    temp_r5 = func_020aa5f0(sp1C, sp10, spC);
    func_020a6bcc(sp10);
    if (temp_r5 != 0) {
        func_ov094_02223314(arg0);
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226358));
        func_02002008(sp8, 0x50);
        func_020a7674(&data_021ec67c, arg0 + 0x2BC, sp8, sp0);
        func_02002a58(sp0);
    }
    func_020a17c8(sp1C);
}
