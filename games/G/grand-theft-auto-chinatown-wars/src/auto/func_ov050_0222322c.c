/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4124();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov050_022232f4(); /* extern */
extern M2C_UNK data_ov050_02229ecc;
extern M2C_UNK data_ov050_02229ed8;

void func_ov050_0222322c(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp50, &data_ov050_02229ecc);
    func_020b7f50(arg0 + 0x8C, sp50, 0, 0, 0x21, sp10, spC);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp44, &data_ov050_02229ed8);
    func_020b7f50(arg0 + 0x94, sp44, 0, 0, 0x21, sp10, spC);
    func_020b4054(sp2C, arg0 + 0x8C);
    func_ov050_022232f4(sp38, sp2C, 0x32);
    func_020b4124(arg0 + 0x8C, sp38);
    func_020b4054(sp14, arg0 + 0x94);
    func_ov050_022232f4(sp20, sp14, 0x41);
    func_020b4124(arg0 + 0x94, sp20);
    func_020b7d30(arg0 + 0x8C, 0x78);
    func_020b7d30(arg0 + 0x94, 0x78);
}
