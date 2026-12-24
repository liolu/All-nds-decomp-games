/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov000_021fd740();  /* extern */
M2C_UNK func_ov000_022056f0();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216bc4;

void func_ov000_022055c4(s32 arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_ov000_022056f0();
    func_02001c44(sp70);
    func_02002008(sp34, 0xA);
    func_02002008(sp38, 7);
    func_020b778c(sp3C, sp38, sp34);
    if (func_020b7774(0, 2) == 0) {
        func_ov000_021fd740(sp30, sp3C);
        func_02001960(sp3C, sp30);
    }
    if (func_020b7774(0, 5) == 0) {
        func_020b400c(sp28, &data_021ec67c);
        func_02002008(sp1C, 0);
        func_02002008(sp20, -4);
        func_02001968(sp24, sp3C);
        func_02001c34(sp58, sp24, sp20, sp1C);
        func_020a6e68(sp64, arg0 + 0x1C, sp58);
        func_020ac8d8(arg0 + 0x1C, sp28, sp64, 0x40180000);
        func_020a2660(sp28);
    } else {
        func_020b400c(sp14, &data_021ec67c);
        func_02002008(sp8, 0);
        func_02002008(spC, -4);
        func_02001968(sp10, sp3C);
        func_02001c34(sp40, sp10, spC, sp8);
        func_020a6e68(sp4C, arg0 + 0x1C, sp40);
        func_020ac8d8(arg0 + 0x1C, sp14, sp4C, 0x40140000);
        func_020a2660(sp14);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216bc4));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x1E, 0x2D), sp0);
    func_02002a58(sp0);
}
