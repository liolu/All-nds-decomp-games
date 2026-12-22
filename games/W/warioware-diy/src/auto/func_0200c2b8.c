/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200c390();                /* extern */

void func_0200c2b8(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0200c390(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x3D);
}
