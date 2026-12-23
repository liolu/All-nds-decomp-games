/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb04();                    /* extern */

void func_0206d0d8(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x80;
    do {
        func_0206cb04(var_r5, arg0 + 0x2C);
        var_r4 += 1;
        var_r5 += 0x8C;
    } while (var_r4 < 3);
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
}
