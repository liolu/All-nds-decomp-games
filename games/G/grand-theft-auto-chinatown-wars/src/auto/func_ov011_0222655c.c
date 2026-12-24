/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
s32 func_ov011_02225ad8();                       /* extern */
s32 *func_ov011_0222658c();                 /* extern */
M2C_UNK func_ov011_02226594();              /* extern */

s32 func_ov011_0222655c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020b7774(0, func_ov011_02225ad8(arg0 + 0x30));
    temp_r4 = *func_ov011_0222658c(arg0 + 0x30, temp_r0);
    func_ov011_02226594(arg0 + 0x30, temp_r0);
    return temp_r4;
}
