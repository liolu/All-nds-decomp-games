/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();               /* extern */

void func_02034574(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    sp0    = arg2;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > 0) {
        var_r5 = arg0;
        do {
            func_0201e41c(M2C_FIELD(var_r5, s32 *, 4), arg1, sp0);
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xC4));
    }
}
