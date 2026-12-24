/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020a8004();   /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b83e0(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228ba0;
extern M2C_UNK data_ov095_02228d80;
extern M2C_UNK data_ov095_02228da0;
extern M2C_UNK data_ov095_02228df8;

void func_ov095_02224464(void *arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s8 *, 0x54) = 1;
    if (func_020aa570(arg0 + 0x34) == 0) {
        func_020a6b2c(sp50, arg0 + 0x1C);
        func_020a7e60(sp88, &data_021ec7a8, sp50, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp88);
        func_020aa800(sp88);
        func_020a6bcc(sp50);
        func_020aa758(sp7C, arg0 + 0x34);
        func_020a8004(&data_021ec7a8, sp7C, 2);
        func_020aa800(sp7C);
        func_020aa758(sp70, arg0 + 0x34);
        func_02002008(sp4C, 1);
        func_020a7f1c(&data_021ec7a8, sp70, 0xB, 1, sp4C, 0);
        func_020aa800(sp70);
    }
    if (func_020aa570(arg0 + 0x40) == 0) {
        func_020a6b2c(sp44, arg0 + 0x1C);
        func_020a7e60(sp64, &data_021ec7a8, sp44, 4, 1);
        func_020aa8d0(arg0 + 0x40, sp64);
        func_020aa800(sp64);
        func_020a6bcc(sp44);
        func_020aa758(sp58, arg0 + 0x40);
        func_02002008(sp4C, 1);
        func_020a7f1c(&data_021ec7a8, sp58, 5, 2, sp4C, 0);
        func_020aa800(sp58);
    }
    func_020b400c(sp3C, arg0 + 0x4C);
    func_02002008(sp34, 1);
    func_02002008(sp38, 0x28);
    func_020b83e0(arg0 + 0x1C, sp3C, 1, 0, 0x20000221, sp38, sp34);
    func_020a2660(sp3C);
    func_020b7d30(arg0 + 0x1C, 0xF);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov095_02228df8));
    func_02002008(sp30, 0x2D);
    func_020a7628(arg0 + 0x1C, arg0 + 0x4C, sp30, sp28);
    func_02002a58(sp28);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov095_02228ba0));
    func_02002008(sp24, 0x96);
    func_020a7600(arg0 + 0x1C, arg0 + 0x4C, sp24, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov095_02228da0));
    func_020b61e8(&data_021ebfe2, 0x12C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228d80));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
