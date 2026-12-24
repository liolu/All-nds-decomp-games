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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov056_02228314();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b1e8;
extern M2C_UNK data_ov056_0222b688;
extern M2C_UNK data_ov056_0222b7a0;
extern M2C_UNK data_ov056_0222b808;

void func_ov056_02228200(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    if (func_020aa570(arg0 + 0x2650) != 0) {
        func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov056_0222b688));
        func_02002008(sp3C, 3);
        func_020a3818(sp58, &data_ov056_0222b1e8);
        func_020a7674(&data_021ec67c, sp58, sp3C, sp34);
        func_02002a58(sp34);
        return;
    }
    func_020a6b2c(sp2C, &data_021ec67c);
    func_02001970(sp28, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x498, sp2C, sp28);
    func_020a6bcc(sp2C);
    if (temp_r5 != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov056_0222b808));
        func_02002008(sp24, 3);
        func_020a3818(sp4C, &data_ov056_0222b1e8);
        func_020a7650(&data_021ec67c, sp4C, sp24, sp1C);
        func_02002a58(sp1C);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xC8, 0, 1, 1, 1);
    func_ov056_02228314(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov056_0222b7a0));
    func_02002008(sp18, 3);
    func_020a3818(sp40, &data_ov056_0222b1e8);
    func_020a7674(&data_021ec67c, sp40, sp18, sp10);
    func_02002a58(sp10);
}
