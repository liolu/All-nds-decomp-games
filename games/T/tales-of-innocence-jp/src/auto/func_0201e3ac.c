/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e748();               /* extern */
s32 func_0201e760();                             /* extern */

s32 func_0201e3ac(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1200;
loop_1:
    if (func_0201e760(var_r5) == 0) {
        func_0201e748(var_r5, M2C_FIELD(arg0, s32 *, 0x1880) + (var_r4 << 5), var_r4);
        return var_r5;
    }
    var_r4 += 1;
    var_r5 += 0x14;
    if (var_r4 >= 0x80) {
        return 0;
    }
    goto loop_1;
}
