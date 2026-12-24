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
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov087_02223b40();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bf10;
extern M2C_UNK data_ov087_0222bf18;
extern M2C_UNK data_ov087_0222bf20;
extern M2C_UNK data_ov087_0222bf28;

void func_ov087_02223c68(s32 arg0) {
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_ov087_02223b40(arg0 + 0x70, arg0 + 0x9C, arg0 + 0xA4);
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_020af454(arg0);
        func_020b400c(sp3C, &data_021ec67c);
        func_02002008(sp34, 1);
        func_02002008(sp38, 0x28);
        func_020b83e0(arg0 + 0x38, sp3C, 1, 1, 0x10, sp38, sp34);
        func_020a2660(sp3C);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov087_0222bf28));
        func_02001970(sp30, 0xF000);
        func_020a7628(arg0 + 0x38, &data_021ec67c, sp30, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov087_0222bf20));
        func_020a7698(arg0 + 0x38, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov087_0222bf18));
        func_020a75c0(arg0 + 0x38, sp18);
        func_02002a58(sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov087_0222bf10));
        func_020aa640(sp44, arg0 + 0x60);
        func_02001970(sp14, 0x5000);
        func_020a7674(&data_021ec67c, sp44, sp14, spC);
        func_02002a58(spC);
    }
}
