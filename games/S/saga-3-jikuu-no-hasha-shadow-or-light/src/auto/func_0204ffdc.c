/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02020770();             /* extern */

void func_0204ffdc(s32 arg0, u32 arg1, s32 arg2) {
    u32 sp0;
    s32 var_r2;

    if (arg2 == 2) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    sp0 = arg1 >> (4 - var_r2);
    func_02020770(0x2B, &sp0, 1);
}
