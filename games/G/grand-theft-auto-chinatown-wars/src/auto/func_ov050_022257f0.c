/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b83e0(); /* extern */
s32 func_ov050_02225654();                  /* extern */

void func_ov050_022257f0(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 2), 6);
    func_020b400c(sp14, func_ov050_02225654(arg0 + 0x1C, 0));
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020b83e0(func_ov050_02225654(arg0 + 0x1C, 2), sp14, 1, 0, 0x20000021, sp10, spC);
    func_020a2660(sp14);
}
