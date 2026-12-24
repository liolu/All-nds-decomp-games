/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov050_02229f14;

void func_ov050_022230b0(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp14, &data_ov050_02229f14);
    func_020b7f50(arg0 + 0x9C, sp14, 0, 0, 0x21, sp10, spC);
    func_020b7d30(arg0 + 0x9C, 0x10);
}
