/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020753c0();                         /* extern */

void func_02074f98(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        func_020753c0(var_r5);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 3);
}
