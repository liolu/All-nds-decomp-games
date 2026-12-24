/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_02005630();                        /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020a8414();                       /* extern */
M2C_UNK func_020a841c();                   /* extern */
s32 func_020a8474();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov098_02223a4c(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov098_0222e588;
extern M2C_UNK data_ov098_0222e590;
extern M2C_UNK data_ov098_0222e598;
extern M2C_UNK data_ov098_0222e5a0;

void func_ov098_02224c24(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    func_020abcc4(sp2C, &data_021ec67c);
    temp_r5 = func_020a74d8(sp2C);
    func_02016c74(sp2C);
    if (temp_r5 != 0) {
        func_02001ff8(sp34, arg0 + 0x1C);
        func_020a6cf8(sp40, &data_021ec67c);
        func_ov098_02223a4c(sp28, sp40, sp34);
        func_02001970(sp24, 0xC800);
        if (func_020a15a0(sp28, sp24) != 0) {
            if (func_020a8414(&data_021ec7a8) == 0) {
                func_020a4e98(&data_ov000_02217fe0, 0x4C4, 1, 0xF423F, 1);
                func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov098_0222e5a0));
                func_020b61e8(&data_021ebfe2, 0xD2, sp1C);
                func_02002a58(sp1C);
                return;
            }
            temp_r5_2 = func_020a8414(&data_021ec7a8);
            if (func_02005630(temp_r5_2, func_020a8474(&data_021ec7a8, 0x4C4)) == 0) {
                func_020a4e98(&data_ov000_02217fe0, 0x4C4, 1, 0xF423F, 1);
                func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov098_0222e598));
                func_020b61e8(&data_021ebfe2, 0xD2, sp14);
                func_02002a58(sp14);
                return;
            }
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e590));
            func_020b61e8(&data_021ebfe2, 1, spC);
            func_02002a58(spC);
            return;
        }
    }
    if (func_020a8414(&data_021ec7a8) != 0) {
        temp_r5_3 = func_020a8414(&data_021ec7a8);
        if (func_02005630(temp_r5_3, func_020a8474(&data_021ec7a8, 0x4C4)) != 0) {
            func_020a841c(&data_021ec7a8);
        }
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov098_0222e588));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
