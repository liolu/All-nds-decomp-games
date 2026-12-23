/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a45f0();            /* extern */

void func_020a4444(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020a45f0(arg0, var_r4, var_r4 + M2C_FIELD(arg0, s32 *, 0x18));
        var_r4 += 1;
    } while (var_r4 < 5);
}
