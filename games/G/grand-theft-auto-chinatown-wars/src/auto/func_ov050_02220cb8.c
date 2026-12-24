/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov050_02220cd8(); /* extern */
M2C_UNK func_ov050_02220ce0();        /* extern */

void func_ov050_02220cb8(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_ov050_02220cd8(&sp0, 0, arg1, 0);
    func_ov050_02220ce0(arg0, &sp0);
}
