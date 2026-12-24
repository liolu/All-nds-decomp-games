/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020b4124();              /* extern */
M2C_UNK func_020b7d10();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
extern M2C_UNK data_ov050_02229f5c;
extern M2C_UNK data_ov050_0222a07c;

void func_ov050_02223568(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020b8618(arg0 + 0x8C, 1);
    func_020b8618(arg0 + 0x94, 1);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02001c34(sp3C, sp14, sp10, spC);
    func_020b4124(arg0 + 0x8C, sp3C);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp30, sp8, sp4, sp0);
    func_020b4124(arg0 + 0x94, sp30);
    func_020b89f4(arg0 + 0x8C);
    func_020b89f4(arg0 + 0x94);
    func_020a3818(sp24, &data_ov050_02229f5c);
    func_020a6d30(arg0 + 0x8C, sp24, 0, 0);
    func_020a3818(sp18, &data_ov050_0222a07c);
    func_020a6d30(arg0 + 0x94, sp18, 0, 0);
    func_020b7d10(arg0 + 0x8C, 0);
    func_020b7d10(arg0 + 0x94, 0);
}
