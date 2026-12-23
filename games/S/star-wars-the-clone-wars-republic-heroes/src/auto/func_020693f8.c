/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020693d8();                    /* extern */

void func_020693f8(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_020693d8(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x10U);
}
