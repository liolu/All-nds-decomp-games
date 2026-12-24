/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov096_022262c4();                   /* extern */
M2C_UNK func_ov096_022264c0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_022278ec;
extern M2C_UNK data_ov096_02227d88;
extern M2C_UNK data_ov096_02227d90;
extern M2C_UNK data_ov096_02227d98;
extern M2C_UNK data_ov096_02227da0;

void func_ov096_02226390(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020a3818(sp50, &data_ov096_022278ec);
    func_02001970(sp40, 0x1000);
    func_020a1694(arg0 + 0x4C, sp50, sp40);
    func_020a6b2c(sp38, &data_021ec67c);
    func_02001970(sp34, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x4C, sp38, sp34);
    func_020a6bcc(sp38);
    if (temp_r5 != 0) {
        func_ov096_022262c4(arg0);
        return;
    }
    func_ov096_022264c0(arg0);
    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov096_02227da0));
    func_020a7770(&data_021ec67c, arg0 + 0x4C, sp2C);
    func_02002a58(sp2C);
    func_020a3818(sp44, &data_ov096_022278ec);
    func_02001970(sp28, 0x1E000);
    func_020a1694(arg0 + 0x44, sp44, sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov096_02227d98));
    func_020a7790(&data_021ec67c, arg0 + 0x44, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov096_02227d90));
    func_020ace08(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02227d88));
    func_020a7770(&data_021ec67c, arg0 + 0x988, sp10);
    func_02002a58(sp10);
}
