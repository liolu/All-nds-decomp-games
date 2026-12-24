/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af69c(void *arg0, s32 arg1) {
    u32 var_r5;
    s32 var_r6;
    s32 temp_r4;

    var_r5 = 0;
    if (var_r5 < (u32) M2C_FIELD(arg0, u32 *, 0x28)) {
        var_r6 = 0;
        do {
            temp_r4 = M2C_FIELD(arg0, s32 *, 0x2C);
            if (arg1 == *(s32 *) ((s8 *) temp_r4 + var_r6)) {
                *(s32 *) ((s8 *) temp_r4 + var_r6) = 0;
            }
            var_r5 += 1;
            var_r6 += 4;
        } while (var_r5 < (u32) M2C_FIELD(arg0, u32 *, 0x28));
    }
}
