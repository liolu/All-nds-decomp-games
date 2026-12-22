/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02008dec();                         /* extern */

void func_02009b64(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02008dec((var_r5 * 0x14) + arg0);
        var_r5 += 1;
    } while (var_r5 < 8);
}
