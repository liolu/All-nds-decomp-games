/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009550();                /* extern */

void func_020094d8(M2C_UNK arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02009550(arg0, (var_r5 * 6) + arg1);
        var_r5 += 1;
    } while (var_r5 < 4);
}
