/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2308();                          /* extern */
M2C_UNK func_020b27e0();            /* extern */

void func_020b279c(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        var_r5 = arg0 + 0xD8;
        do {
            if (func_020b2308(var_r5) != 3) {
                if (var_r4 == M2C_FIELD(arg0, s32 *, 0x868)) {
                    var_r2 = 1;
                } else {
                    var_r2 = 0;
                }
                func_020b27e0(var_r5, arg1, var_r2);
            }
            var_r4 += 1;
            var_r5 += 0x5C;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
}
