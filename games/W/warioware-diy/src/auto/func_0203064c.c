/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02030520();           /* extern */

void func_0203064c(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0xF) {
        return;
    }
    var_r4 = 0;
    do {
        func_02030520(arg0, arg1, var_r4);
        var_r4 += 1;
    } while (var_r4 < 6);
}
