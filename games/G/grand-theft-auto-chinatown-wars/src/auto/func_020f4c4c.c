/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f527c();
s32 func_020f4c4c(void *arg0) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
    if ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x12)) {
        do {
            if (func_020f527c((s32) arg0, var_r4) != 0) {
                var_r6 += 1;
            }
            var_r4 += 1;
        } while ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x12));
    }
    return var_r6;
}
