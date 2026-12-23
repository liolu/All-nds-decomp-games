/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201e494();                             /* extern */

s32 func_0201e388(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = 0;
loop_1:
    if (func_0201e494(var_r5) == 0) {
        return var_r4;
    }
    var_r4 += 1;
    var_r5 += 0x24;
    if (var_r4 >= 0x80) {
        return -1;
    }
    goto loop_1;
}
