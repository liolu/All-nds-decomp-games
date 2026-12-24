/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_020bf5d8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b1ac;
extern M2C_UNK data_ov056_0222b928;
extern M2C_UNK data_ov056_0222b930;
extern M2C_UNK data_ov056_0222b938;
extern M2C_UNK data_ov056_0222b940;
extern M2C_UNK data_ov056_0222b948;

void func_ov056_02225d28(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r5;

    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov056_0222b948));
    func_02002008(sp34, 0xF);
    func_020a3818(sp44, &data_ov056_0222b1ac);
    func_020a7650(&data_021ec67c, sp44, sp34, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov056_0222b940));
    func_020ace18(&data_021ec67c, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov056_0222b938));
    func_020b7848(sp14, arg0 + 0x267C);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov056_0222b930));
    func_020a3818(sp38, &data_ov056_0222b1ac);
    if (func_020bf5d8(&data_021ebfe9, sp38, sp1C, sp14, spC) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02002a58(spC);
    func_02016c74(sp14);
    func_02002a58(sp1C);
    if (var_r5 != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov056_0222b928));
        func_020b61e8(&data_021ebfe2, 0xA, sp4);
        func_02002a58(sp4);
    }
}
