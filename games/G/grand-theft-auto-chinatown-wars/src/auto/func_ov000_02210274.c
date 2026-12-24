/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_02210290();                /* extern */

void func_ov000_02210274(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    var_r5                       = arg0 + 4;
    do {
        func_ov000_02210290(var_r5);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 3);
}
