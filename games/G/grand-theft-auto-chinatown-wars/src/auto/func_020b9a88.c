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
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_02161f50;
extern M2C_UNK data_02161fb8;
extern M2C_UNK data_02161fc8;
extern M2C_UNK data_02161fd0;
extern M2C_UNK data_021ec67c;

void func_020b9a88(s32 arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_020af454();
    func_020a14b8(sp38);
    func_02002008(sp34, 5);
    func_020a6cf8(sp40, arg0 + 0x34);
    func_020a1694(sp38, sp40, sp34);
    func_020a6b2c(sp2C, &data_021ec67c);
    func_02001970(sp28, 0x1000);
    if (func_020aa5f0(sp38, sp2C, sp28) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp2C);
    if (var_r5 != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_02161fd0));
        func_02002008(sp24, 5);
        func_020a7628(&data_021ec67c, arg0 + 0x34, sp24, sp1C);
        func_02002a58(sp1C);
    } else {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_02161fc8));
        func_02002008(sp18, 6);
        func_020a7600(&data_021ec67c, arg0 + 0x34, sp18, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02161f50));
    func_020a75c0(arg0 + 0x34, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161fb8));
    func_020a77b0(arg0 + 0x34, sp0);
    func_02002a58(sp0);
    func_020a17c8(sp38);
}
