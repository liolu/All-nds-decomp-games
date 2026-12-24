/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6f74();              /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020ad208();              /* extern */
M2C_UNK func_020ad218();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7848();           /* extern */
s32 func_ov090_022218c4();               /* extern */
M2C_UNK func_ov090_02221c9c();        /* extern */
s32 func_ov090_02221ca4();                       /* extern */
M2C_UNK func_ov090_02221cbc(); /* extern */
M2C_UNK func_ov090_02221d20();        /* extern */
M2C_UNK func_ov090_02221d2c();                      /* extern */
s32 func_ov090_02223a48();  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227b78;
extern M2C_UNK data_ov090_02227b80;
extern M2C_UNK data_ov090_02227b88;

void func_ov090_02223714(void *arg0) {
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    func_020b7848(sp88, arg0 + 0xF8);
    temp_r5 = func_ov090_02223a48(func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C, 0x12, sp88, 0);
    func_02016c74(sp88);
    if (temp_r5 == 0) {

    } else {
        func_ov090_02221c9c(sp80, func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C);
        func_020a6f74(sp80, 1);
        func_02016c68(sp80);
        func_ov090_02221c9c(sp78, func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C);
        func_020abffc(sp78, M2C_FIELD(arg0, s32 *, 0x100), -1, 0);
        func_02016c68(sp78);
        func_ov090_02221c9c(sp70, func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C);
        func_020a75ac(sp70, 1);
        func_02016c68(sp70);
        func_ov090_02221c9c(sp68, func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C);
        func_020ac2f0(sp68, func_ov090_02221ca4(0x3C));
        func_02016c68(sp68);
        func_ov090_02221c9c(sp60, func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C);
        func_020ad218(sp60, func_020b7774(0x12, 0x16));
        func_02016c68(sp60);
        func_ov090_02221c9c(sp58, func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C);
        func_020ad208(sp58, func_020b7774(0x26, 0x2A));
        func_02016c68(sp58);
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov090_02227b88));
        func_ov090_02221d20(func_ov090_022218c4(arg0 + 0x1C, 0) + 0x1C, sp50);
        func_02002a58(sp50);
        temp_r5_2 = func_ov090_022218c4(arg0 + 0x1C, 0);
        func_02001970(sp4C, 0x800);
        func_ov090_02221cbc(temp_r5_2 + 0x1C, 5, 3, sp4C);
        func_ov090_022218c4(arg0 + 0x1C, 0);
        func_ov090_02221d2c();
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
    }
    func_020b7848(sp44, arg0 + 0xF8);
    temp_r5_3 = func_ov090_02223a48(func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C, 0x12, sp44, 1);
    func_02016c74(sp44);
    if (temp_r5_3 == 0) {

    } else {
        func_ov090_02221c9c(sp3C, func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C);
        func_020a6f74(sp3C, 1);
        func_02016c68(sp3C);
        func_ov090_02221c9c(sp34, func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C);
        func_020abffc(sp34, M2C_FIELD(arg0, s32 *, 0x100), -1, 0);
        func_02016c68(sp34);
        func_ov090_02221c9c(sp2C, func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C);
        func_020a75ac(sp2C, 1);
        func_02016c68(sp2C);
        func_ov090_02221c9c(sp24, func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C);
        func_020ac2f0(sp24, func_ov090_02221ca4(0x3C));
        func_02016c68(sp24);
        func_ov090_02221c9c(sp1C, func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C);
        func_020ad218(sp1C, func_020b7774(0x12, 0x16));
        func_02016c68(sp1C);
        func_ov090_02221c9c(sp14, func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C);
        func_020ad208(sp14, func_020b7774(0x26, 0x2A));
        func_02016c68(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov090_02227b80));
        func_ov090_02221d20(func_ov090_022218c4(arg0 + 0x1C, 1) + 0x1C, spC);
        func_02002a58(spC);
        temp_r5_4 = func_ov090_022218c4(arg0 + 0x1C, 1);
        func_02001970(sp8, 0x800);
        func_ov090_02221cbc(temp_r5_4 + 0x1C, 5, 3, sp8);
        func_ov090_022218c4(arg0 + 0x1C, 1);
        func_ov090_02221d2c();
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227b78));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
