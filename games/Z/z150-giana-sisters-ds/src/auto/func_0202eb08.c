/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ea78();                    /* extern */

void func_0202eb08(s32 arg0, s32 arg1) {
    u8 var_r4;

    var_r4 = 0;
    do {
        func_0202ea78(arg0 + (var_r4 * 0x28), arg1);
        var_r4 += 1;
    } while ((u32) var_r4 < 6U);
}
