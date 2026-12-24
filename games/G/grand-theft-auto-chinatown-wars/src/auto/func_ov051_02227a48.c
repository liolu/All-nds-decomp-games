/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_ov051_02227490();                  /* extern */
M2C_UNK func_ov051_02227520();        /* extern */
M2C_UNK func_ov051_02227b14();        /* extern */
M2C_UNK func_ov051_02227b20(); /* extern */
M2C_UNK func_ov051_02227c3c(); /* extern */
M2C_UNK func_ov051_02227dac(); /* extern */
extern M2C_UNK data_ov051_0222d4ec;
extern M2C_UNK data_ov051_0222d4f8;
extern M2C_UNK data_ov051_0222d504;

void func_ov051_02227a48(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_ov051_02227b14(sp1C, arg0 + 0x5F0);
    func_020a3818(sp3C, &data_ov051_0222d4f8);
    func_020a3818(sp48, &data_ov051_0222d4ec);
    func_020a3818(sp54, &data_ov051_0222d504);
    func_ov051_02227b20(func_ov051_02227490(arg0 + 0x174, 0), sp54, 0xC, sp48, sp3C, sp1C);
    func_02016c68(sp1C);
    func_020a3818(sp24, &data_ov051_0222d4ec);
    func_020a3818(sp30, &data_ov051_0222d4f8);
    func_02001970(sp18, 0x5000);
    func_02001970(sp14, 0x19000);
    func_ov051_02227c3c(arg0 + 0x1570, sp30, sp24, 0x10E, 1, sp18, sp14);
    func_ov051_02227520(spC, func_ov051_02227490(arg0 + 0x174, 0));
    func_ov051_02227dac(arg0 + 0x1570, spC, 2, 1);
    func_02016c68(spC);
}
