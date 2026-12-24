/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20f8();              /* extern */
s32 func_020a2234();                        /* extern */
M2C_UNK func_020a29e0();              /* extern */
M2C_UNK func_020a2a98();              /* extern */
M2C_UNK func_020a2b24();              /* extern */
M2C_UNK func_020a2b44();              /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cb4();                    /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020abbdc();   /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov098_02225490();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov098_0222e4f8;

void func_ov098_02225288(s32 arg0) {
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp84[1];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp74[2];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp64[2];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a2234(arg0 + 0x48, 0) == 0) {
        return;
    }
    func_02001970(sp70, 0xFFFF6000);
    func_02001970(sp6C, 0x7A);
    func_020a4e64(sp74, sp70, sp6C);
    func_020a7b38(sp7C, sp74);
    func_020a2b24(arg0 + 0x50, sp7C);
    func_02001970(sp60, 0x7A);
    func_020a4e64(sp64, arg0 + 0x48, sp60);
    func_020a7b38(sp84, sp64);
    func_02001970(sp54, 0x7A);
    func_020a4e64(sp58, arg0 + 0x50, sp54);
    func_020a7b38(sp80, sp58);
    func_020a2b24(arg0 + 0x40, sp84);
    func_020a2b24(arg0 + 0x44, sp80);
    func_02001970(sp50, 0xD564);
    if (func_ov098_02225490(arg0 + 0x44, sp50) != 0) {
        func_020a20f8(sp94, func_020a1988(0));
        func_020b439c(&data_021ebfe8, 0x1F5, 0x64, 0x2710, sp94, 0, 1);
        func_02001970(sp4C, 0xD564);
        func_02001960(arg0 + 0x44, sp4C);
        func_02001970(sp48, 0x333);
        func_020a29e0(arg0 + 0x54, sp48);
        func_02002008(sp44, 1);
        func_020a29e0(arg0 + 0x48, sp44);
        func_02001970(sp3C, 0x5C00);
        func_020abbdc(sp40, arg0 + 0x48, sp3C);
        func_02001960(arg0 + 0x4C, sp40);
        func_02001968(sp2C, arg0 + 0x54);
        func_02001970(sp30, 0x11000);
        func_020a4e64(sp34, sp30, sp2C);
        func_020a2a98(arg0 + 0x50, sp34);
    }
    func_02001968(sp20, arg0 + 0x44);
    func_02001968(sp24, arg0 + 0x40);
    func_02001968(sp28, arg0 + 0x3C);
    func_02001c34(sp88, sp28, sp24, sp20);
    func_02001c54(arg0 + 0x24, sp88);
    func_02002008(sp14, 0);
    func_02002008(sp18, 0);
    func_02001968(sp1C, arg0 + 0x4C);
    func_02001c34(spA0, sp1C, sp18, sp14);
    func_020a2b44(arg0 + 0x30, spA0);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x24, 0, 0);
    func_020a6cb4(arg0 + 0x1C, arg0 + 0x30);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e4f8));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
