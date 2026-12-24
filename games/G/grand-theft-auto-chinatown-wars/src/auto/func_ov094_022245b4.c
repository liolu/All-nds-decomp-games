/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov094_022245a4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225f90;
extern M2C_UNK data_ov094_02226178;
extern M2C_UNK data_ov094_02226258;

void func_ov094_022245b4(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov094_02226178));
    func_020ace18(&data_021ec67c, sp1C);
    func_02002a58(sp1C);
    func_020a14b8(sp24);
    func_02002008(sp18, 0xA);
    func_020a3818(sp38, (M2C_UNK *) ((s8 *) &data_ov094_02225f90 + (0xC * M2C_FIELD(arg0, s32 *, 0x3A0))));
    func_020a1694(sp24, sp38, sp18);
    func_020a6b2c(sp10, arg0 + 0x34);
    func_02001970(spC, 0x1000);
    temp_r5 = func_020aa5f0(sp24, sp10, spC);
    func_020a6bcc(sp10);
    if (temp_r5 != 0) {
        func_ov094_022245a4(arg0);
        func_020a17c8(sp24);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226258));
    func_02002008(sp8, 0xA);
    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov094_02225f90 + (0xC * M2C_FIELD(arg0, s32 *, 0x3A0))));
    func_020a7674(arg0 + 0x34, sp2C, sp8, sp0);
    func_02002a58(sp0);
    func_020a17c8(sp24);
}
