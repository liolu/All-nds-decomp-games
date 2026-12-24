/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad314(); /* extern */
M2C_UNK func_ov050_022213f4();                   /* extern */
extern M2C_UNK data_ov050_0222a0ac;

void func_ov050_02221388(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a6ac4(sp0);
    func_02002008(sp8, 1);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp20, sp10, spC, sp8);
    func_020ad314(arg0 + 0x54, sp20, 0x20100000, sp0);
    func_020a6bcc(sp0);
    func_020a3818(sp14, &data_ov050_0222a0ac);
    func_020ac720(arg0 + 0x54, sp14, 0x100000);
    func_ov050_022213f4(arg0);
}
