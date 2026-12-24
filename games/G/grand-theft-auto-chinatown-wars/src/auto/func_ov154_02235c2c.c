/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
s32 func_0205607c();                                /* extern */

void func_ov154_02235c2c(void *arg0, s32 arg1) {
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if ((var_r4 != arg1) && (M2C_FIELD(var_r5, s32 *, 0x450) != 0)) {
            func_0200c420(func_0205607c(), 0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5U);
}
