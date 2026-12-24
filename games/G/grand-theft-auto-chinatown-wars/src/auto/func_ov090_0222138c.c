/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1650();        /* extern */
M2C_UNK func_020a173c(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a2234();                        /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad47c();              /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227db8;

void func_ov090_0222138c(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];

    func_020a14b8(sp34);
    func_02002008(sp28, 0);
    func_02001970(sp30, 0x32000);
    func_02001970(sp2C, 0x32000);
    func_02001c34(sp48, sp30, sp2C, sp28);
    func_020a6cf8(sp54, arg0 + 0x1C);
    func_020a173c(sp34, sp54, sp48);
    func_020a1650(sp20, sp34);
    func_020ad47c(arg0 + 0x1C, sp20);
    func_020a17c8(sp20);
    func_020aced0(arg0 + 0x1C);
    func_020b400c(sp18, &data_021ec67c);
    func_020ac968(arg0 + 0x1C, sp18, 0x20100000);
    func_020a2660(sp18);
    if (func_020a2234(arg0 + 0x3C, 0) != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov090_02227db8));
        func_02001968(sp14, arg0 + 0x3C);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp14, spC);
        func_02002a58(spC);
    }
    if (func_020aa570(arg0 + 0x24) == 0) {
        func_020a17c8(sp34);
        return;
    }
    func_020aa758(sp3C, arg0 + 0x24);
    func_02001970(sp8, 0x800);
    func_020a7f1c(&data_021ec7a8, sp3C, 5, 2, sp8, 0);
    func_020aa800(sp3C);
    func_020a17c8(sp34);
}
