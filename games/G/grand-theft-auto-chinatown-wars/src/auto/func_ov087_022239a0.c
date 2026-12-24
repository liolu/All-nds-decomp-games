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
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
M2C_UNK func_ov087_02223b40();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bf50;
extern M2C_UNK data_ov087_0222bf58;
extern M2C_UNK data_ov087_0222bf60;
extern M2C_UNK data_ov087_0222bf68;
extern M2C_UNK data_ov087_0222bf70;
extern M2C_UNK data_ov087_0222bf78;

void func_ov087_022239a0(s32 arg0) {
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_ov087_02223b40(arg0 + 0x70, arg0 + 0x9C, arg0 + 0xA4);
    if ((func_020a74d8(arg0 + 0x38) == 0) || (func_020a6f30(arg0 + 0x38) == 0)) {
        return;
    }
    func_020af454(arg0);
    func_020abcc4(sp44, &data_021ec67c);
    if (func_020a74d8(sp44) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp44);
    if (var_r5 != 0) {
        func_020b7d30(arg0 + 0x38, 0x78);
        func_02002008(sp40, 1);
        func_020b8494(arg0 + 0x38, 1, 0x20006021, sp40);
        if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
            func_020b400c(sp38, &data_021ec67c);
            func_020ac968(arg0 + 0x24, sp38, 0x100000);
            func_020a2660(sp38);
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov087_0222bf78));
            func_020a75c0(arg0 + 0x24, sp30);
            func_02002a58(sp30);
        }
    } else {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov087_0222bf70));
        func_02001970(sp2C, 0x19000);
        func_020a7600(arg0 + 0x38, &data_021ec67c, sp2C, sp24);
        func_02002a58(sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov087_0222bf68));
        func_020a7698(arg0 + 0x38, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov087_0222bf60));
        func_020a75c0(arg0 + 0x38, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov087_0222bf58));
        func_020b61e8(&data_021ebfe2, 0x1E, spC);
        func_02002a58(spC);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bf50));
    func_020aa640(sp4C, arg0 + 0x60);
    func_02001970(sp8, 0x5000);
    func_020a7674(&data_021ec67c, sp4C, sp8, sp0);
    func_02002a58(sp0);
}
