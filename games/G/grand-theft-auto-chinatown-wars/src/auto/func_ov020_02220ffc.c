/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a7564();           /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020b4538();   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov020_0222119c();                          /* extern */
s32 func_ov020_022211b0();                          /* extern */
M2C_UNK func_ov020_022211c8();             /* extern */
M2C_UNK func_ov020_02221584();     /* extern */
M2C_UNK func_ov020_02221590();     /* extern */
M2C_UNK func_ov020_022215d0();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov020_022278a0;
extern M2C_UNK data_ov020_022278a8;
extern M2C_UNK data_ov020_022278b0;
extern M2C_UNK data_ov020_022278b8;
extern M2C_UNK data_ov020_022278c0;

void func_ov020_02220ffc(void *arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x1C) = 3;
    M2C_FIELD(arg0, s32 *, 0x60) = func_ov020_0222119c();
    func_020bceb8(sp3C, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x30, sp3C);
    func_02016c68(sp3C);
    func_ov020_02221590(sp74, arg0);
    func_020abd84(arg0 + 0x30, sp74, 0);
    func_ov020_022215d0(sp68, arg0);
    func_020a7564(arg0 + 0x30, sp68);
    func_020a719c(arg0 + 0x30, 1);
    func_020acb28(arg0 + 0x30, func_ov020_022211b0());
    func_020a71f4(arg0 + 0x30, 0);
    func_ov020_022215d0(sp5C, arg0);
    func_020ac720(arg0 + 0x30, sp5C, 0xC00000);
    func_020abc14(sp34, arg0 + 0x30);
    func_020b4538(&data_021ebfe8, sp34, 0);
    func_02016c68(sp34);
    func_020a6b2c(sp2C, arg0 + 0x30);
    func_020a7e60(sp50, &data_021ec7a8, sp2C, 4, 1);
    func_020aa8d0(arg0 + 0x38, sp50);
    func_020aa800(sp50);
    func_020a6bcc(sp2C);
    func_020aa758(sp44, arg0 + 0x38);
    func_ov020_022211c8(sp44);
    func_020aa800(sp44);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov020_022278c0));
    func_020a75c0(arg0 + 0x30, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov020_022278b8));
    func_020a77b0(arg0 + 0x30, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov020_022278b0));
    func_ov020_02221584(arg0, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_022278a8));
    func_020b61e8(&data_021ebfe2, 0xF, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov020_022278a0));
    func_020b61e8(&data_021ebfe2, 0x12C, sp4);
    func_02002a58(sp4);
}
