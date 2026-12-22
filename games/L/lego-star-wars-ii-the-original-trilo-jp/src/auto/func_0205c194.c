/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059090();                         /* extern */

void func_0205c194(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        func_02059090(var_r5);
        var_r4 += 1;
        var_r5 += 0xA;
    } while (var_r4 < 4);
}
