/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020789c0();                    /* extern */

void func_020789d0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020789c0(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x13);
}
