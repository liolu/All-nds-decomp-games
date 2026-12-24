/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov103_022271a4();                  /* extern */
M2C_UNK func_ov103_02227408();                      /* extern */
M2C_UNK func_ov103_02227500(); /* extern */
M2C_UNK func_ov103_022279cc(); /* extern */
M2C_UNK func_ov103_02227a84();         /* extern */
M2C_UNK func_ov103_02227b40();        /* extern */
M2C_UNK func_ov103_02227b4c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dcc4;
extern M2C_UNK data_ov103_0222dcd0;
extern M2C_UNK data_ov103_0222de7c;
extern M2C_UNK data_ov103_0222de88;

void func_ov103_022272e8(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov103_02227408();
    func_020b400c(sp1C, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271a4(arg0 + 0x12F4, 0), arg0, sp1C, 2, &data_ov103_0222dcd0);
    func_020a2660(sp1C);
    func_020a3818(sp30, &data_ov103_0222de88);
    func_ov103_022279cc(func_ov103_022271a4(arg0 + 0x12F4, 0), arg0 + 0x3C, sp30, 1, 0);
    func_ov103_02227a84(func_ov103_022271a4(arg0 + 0x12F4, 0), 1, 1);
    func_ov103_02227b40(sp14, arg0 + 0x1208);
    func_ov103_02227b4c(func_ov103_022271a4(arg0 + 0x12F4, 0), sp14);
    func_02016c74(sp14);
    func_020b400c(spC, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271a4(arg0 + 0x12F4, 1), arg0, spC, 2, &data_ov103_0222dcc4);
    func_020a2660(spC);
    func_020a3818(sp24, &data_ov103_0222de7c);
    func_ov103_022279cc(func_ov103_022271a4(arg0 + 0x12F4, 1), arg0 + 0x3C, sp24, 1, 0);
    func_ov103_02227a84(func_ov103_022271a4(arg0 + 0x12F4, 1), 0, 1);
    func_ov103_02227b40(sp4, arg0 + 0x1208);
    func_ov103_02227b4c(func_ov103_022271a4(arg0 + 0x12F4, 1), sp4);
    func_02016c74(sp4);
}
