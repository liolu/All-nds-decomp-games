/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ecfc4();                     /* extern */

void func_020ecfe4(s32 arg0) {
    s8 var_r5;

    var_r5 = 0;
    do {
        func_020ecfc4(arg0, var_r5);
        var_r5 += 1;
    } while ((s32) var_r5 < 5);
}
