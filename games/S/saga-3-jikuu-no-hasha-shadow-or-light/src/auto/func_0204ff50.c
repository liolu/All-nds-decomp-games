/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02020770();             /* extern */

void func_0204ff50(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    sp0 = arg0 | (arg1 << 0x10) | (var_r2 << 0xF);
    func_02020770(0x31, &sp0, 1);
}
