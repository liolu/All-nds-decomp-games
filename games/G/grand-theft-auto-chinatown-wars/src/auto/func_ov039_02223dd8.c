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
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov039_02224980();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_02226eb4;
extern M2C_UNK data_ov039_02227370;
extern M2C_UNK data_ov039_02227378;
extern M2C_UNK data_ov039_02227380;

void func_ov039_02223dd8(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020aa570(arg0 + 0x14E8) != 0) {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov039_02227380));
        func_02002008(sp2C, 3);
        func_020a3818(sp48, &data_ov039_02226eb4);
        func_020a7674(&data_021ec67c, sp48, sp2C, sp24);
        func_02002a58(sp24);
        return;
    }
    if (func_020aa570(arg0 + 0x6FC) == 0) {
        func_020a6b2c(sp1C, &data_021ec67c);
        func_02001970(sp18, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x6FC, sp1C, sp18);
        func_020a6bcc(sp1C);
        if (temp_r5 != 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov039_02227378));
            func_02002008(sp14, 3);
            func_020a3818(sp3C, &data_ov039_02226eb4);
            func_020a7650(&data_021ec67c, sp3C, sp14, spC);
            func_02002a58(spC);
            return;
        }
        func_ov039_02224980(arg0, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_02227370));
        func_02002008(sp8, 3);
        func_020a3818(sp30, &data_ov039_02226eb4);
        func_020a7674(&data_021ec67c, sp30, sp8, sp0);
        func_02002a58(sp0);
    }
}
