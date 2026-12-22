/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200e360();                         /* extern */

void func_020402d4(s32 arg0) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_0200e360((var_r6 * 0x174) + (arg0 + 0xE8));
        var_r6 += 1;
    } while (var_r6 < 0x5B);
}
