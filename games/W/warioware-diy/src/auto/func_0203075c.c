/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02030708();                /* extern */

void func_0203075c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02030708(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 6);
}
