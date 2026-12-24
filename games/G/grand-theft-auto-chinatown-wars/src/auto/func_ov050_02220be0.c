/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_ov050_02220c10();        /* extern */

void func_ov050_02220be0(s32 arg0, s32 arg1) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov050_02220c10(&sp8);
    func_ov050_02220c10(&sp4, arg1 + 4);
    func_ov050_02220c10(&sp0, arg1 + 8);
    func_02001c34(arg0, &sp8, &sp4, &sp0);
}
