/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov051_0222d5f4;

void func_ov051_0222368c(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_020b7d30(arg0 + 0x44, 0xF);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp14, &data_ov051_0222d5f4);
    func_020b7f50(arg0 + 0x44, sp14, 0, 0, 0x20000000, sp10, spC);
}
