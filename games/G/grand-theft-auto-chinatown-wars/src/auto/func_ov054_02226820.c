/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();               /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a71f4();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b79c4();                 /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_020b8618();                 /* extern */
M2C_UNK func_020b8bfc();                 /* extern */
M2C_UNK func_020b8c48();                 /* extern */
M2C_UNK func_ov054_022267e0(); /* extern */
M2C_UNK func_ov054_0222698c();                   /* extern */
M2C_UNK func_ov054_0222699c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228a70;
extern M2C_UNK data_ov054_02228a78;
extern M2C_UNK data_ov054_02228a80;
extern M2C_UNK data_ov054_02228a88;

void func_ov054_02226820(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;

    func_02001c44(sp38);
    func_ov054_0222698c(arg0 + 0x6C);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov054_02228a88));
        func_020a75c0(arg0 + 0x1C8, sp24);
        func_02002a58(sp24);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3B7) == 0) {
        func_020abcc4(sp1C, &data_021ec67c);
        temp_r5 = func_020a2a14(sp1C, arg0 + 0x1C8);
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_020b8618(arg0 + 0x1C8, 0);
        }
    }
    func_020a71f4(arg0 + 0x1C8, 0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov054_02228a80));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov054_02228a78));
    func_ov054_022267e0(arg0 + 0x28, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_ov054_0222699c(arg0 + 0x6C);
    if (func_020b7be4(arg0 + 0x1C8) < 0x82) {
        func_020b7cc0(arg0 + 0x1C8, 0x82);
    }
    func_020b8c48(arg0 + 0x1C8, 1);
    func_020b8bfc(arg0 + 0x1C8, 0x1E);
    func_020b79c4(arg0 + 0x1C8, 0x4F);
    if (func_020aa570(arg0 + 0x1D0) != 0) {
        func_020aa758(sp2C, arg0 + 0x1D0);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp2C, 9, 3, sp8, 0);
        func_020aa800(sp2C);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228a70));
}
