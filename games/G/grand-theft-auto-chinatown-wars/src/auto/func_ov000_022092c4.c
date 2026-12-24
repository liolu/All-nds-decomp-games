/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2b44();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aa9e0();           /* extern */
M2C_UNK func_020aaa64();                 /* extern */
M2C_UNK func_020aaaac(); /* extern */
s32 func_020aab0c();            /* extern */
s32 func_020b25a8();                             /* extern */
M2C_UNK func_020b25ac();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

s32 func_ov000_022092c4(void *arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r4;

    if (func_020aa570(arg0 + 0x20) == 0) {
        func_020b25ac(sp6C, M2C_FIELD(arg0, s32 *, 0x1C));
        func_020a7edc(sp60, &data_021ec7a8, sp6C, 5, 1);
        func_020aa8d0(arg0 + 0x20, sp60);
        func_020aa800(sp60);
        func_02001c44(sp78);
        func_02002008(sp2C, func_020b25a8(M2C_FIELD(arg0, s32 *, 0x1C)) - 0xB4);
        func_02001968(sp1C, sp2C);
        func_02002008(sp20, 0);
        func_02002008(sp24, 0xA);
        func_02002008(sp28, 0);
        func_02001c34(sp54, sp28, sp24, sp20);
        func_020aaaac(sp54, sp1C, sp78);
        func_020b25ac(sp48, M2C_FIELD(arg0, s32 *, 0x1C));
        func_020a2b44(sp78, sp48);
        func_020b25ac(sp3C, M2C_FIELD(arg0, s32 *, 0x1C));
        func_020aaa64(arg0 + 0x20, func_020aab0c(sp78, sp3C));
        func_02002008(sp18, 3);
        func_020aa9e0(arg0 + 0x20, sp18);
    }
    func_020aa758(sp30, arg0 + 0x20);
    func_02002008(sp14, 1);
    func_020a7f1c(&data_021ec7a8, sp30, 0xB, 2, sp14, 0);
    func_020aa800(sp30);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x20, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r4 != 0) {
        return 0;
    }
    return 1;
}
