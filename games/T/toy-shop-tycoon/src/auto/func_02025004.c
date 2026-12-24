/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201e218();
s32 *func_02025004(s32 **arg0) {
    s32 *var_r4;

    var_r4 = *arg0;
    if ((var_r4 != 0) && (*var_r4 != 0)) {
        func_0201e218(var_r4);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 != 0) {
        func_0201e218((s8 *) var_r4 + 0x10);
        M2C_FIELD(var_r4, s32 *, 0x2C) = 0;
    }
    return var_r4;
}
