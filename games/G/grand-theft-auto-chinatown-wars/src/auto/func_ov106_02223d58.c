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
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov106_02223780();        /* extern */
M2C_UNK func_ov106_02223b6c();                   /* extern */
M2C_UNK func_ov106_02223e28();                   /* extern */
extern M2C_UNK data_ov106_02226184;
extern M2C_UNK data_ov106_02226258;
extern M2C_UNK data_ov106_02226468;

void func_ov106_02223d58(s32 arg0) {
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_ov106_02223e28(arg0 + 0x1C);
    func_02002008(sp34, 3);
    func_020a3818(sp38, &data_ov106_02226184);
    func_020a1694(arg0 + 0x5D0, sp38, sp34);
    func_ov106_02223780(sp2C, arg0);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov106_02226258));
    func_020a75c0(sp2C, sp24);
    func_02002a58(sp24);
    func_02016c68(sp2C);
    func_ov106_02223780(sp1C, arg0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov106_02226468));
    func_020a7770(sp1C, arg0 + 0x5D0, sp14);
    func_02002a58(sp14);
    func_02016c68(sp1C);
    func_ov106_02223780(spC, arg0);
    func_020a6b2c(sp4, spC);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x5D0, sp4, sp0);
    func_020a6bcc(sp4);
    func_02016c68(spC);
    if (temp_r5 != 0) {
        func_ov106_02223b6c(arg0);
    }
}
