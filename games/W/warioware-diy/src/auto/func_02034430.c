/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                /* extern */

void func_02034430(s32 arg0, M2C_UNK arg1) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_0200ea20((var_r6 * 0x118) + (arg0 + 0x18), arg1);
        var_r6 += 1;
    } while (var_r6 < 0xF);
}
