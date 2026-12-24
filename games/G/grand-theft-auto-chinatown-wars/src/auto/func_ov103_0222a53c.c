/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov103_02222224(); /* extern */
M2C_UNK func_ov103_02226e48();        /* extern */
s32 func_ov103_022271a4();                  /* extern */
M2C_UNK func_ov103_02227448(); /* extern */
M2C_UNK func_ov103_02227500(); /* extern */
M2C_UNK func_ov103_022279cc(); /* extern */
M2C_UNK func_ov103_02227a84();         /* extern */
M2C_UNK func_ov103_02227b40();        /* extern */
M2C_UNK func_ov103_02227b4c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dbb8;
extern M2C_UNK data_ov103_0222dbc4;
extern M2C_UNK data_ov103_0222dc18;
extern M2C_UNK data_ov103_0222dc30;
extern M2C_UNK data_ov103_0222dcc4;
extern M2C_UNK data_ov103_0222dcd0;
extern M2C_UNK data_ov103_0222de7c;
extern M2C_UNK data_ov103_0222de88;
extern M2C_UNK data_ov103_0222e438;

void func_ov103_0222a53c(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov103_02226e48(sp2C, arg0 + 0x34);
    func_020a3818(sp64, &data_ov103_0222dc18);
    func_ov103_02227448(arg0 + 0xE04, sp2C, sp64, 1, &data_ov103_0222dc30);
    func_020b01b8(sp2C);
    func_020b400c(sp24, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271a4(arg0 + 0xEF0, 0), arg0, sp24, 2, &data_ov103_0222dcd0);
    func_020a2660(sp24);
    func_020a3818(sp58, &data_ov103_0222de7c);
    func_ov103_022279cc(func_ov103_022271a4(arg0 + 0xEF0, 0), arg0 + 0x3C, sp58, 1, 0);
    func_ov103_02227a84(func_ov103_022271a4(arg0 + 0xEF0, 0), 1, 1);
    func_ov103_02227b40(sp1C, arg0 + 0xE04);
    func_ov103_02227b4c(func_ov103_022271a4(arg0 + 0xEF0, 0), sp1C);
    func_02016c74(sp1C);
    func_020b400c(sp14, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271a4(arg0 + 0xEF0, 1), arg0, sp14, 2, &data_ov103_0222dcc4);
    func_020a2660(sp14);
    func_020a3818(sp4C, &data_ov103_0222de88);
    func_ov103_022279cc(func_ov103_022271a4(arg0 + 0xEF0, 1), arg0 + 0x3C, sp4C, 1, 0);
    func_ov103_02227a84(func_ov103_022271a4(arg0 + 0xEF0, 1), 1, 1);
    func_ov103_02227b40(spC, arg0 + 0xE04);
    func_ov103_02227b4c(func_ov103_022271a4(arg0 + 0xEF0, 1), spC);
    func_02016c74(spC);
    func_020a3818(sp34, &data_ov103_0222dbc4);
    func_020a3818(sp40, &data_ov103_0222dbb8);
    func_ov103_02222224(arg0 + 0xDF8, sp40, sp34);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov103_0222e438));
    func_020a7770(&data_021ec67c, arg0 + 0xDF8, sp4);
    func_02002a58(sp4);
}
