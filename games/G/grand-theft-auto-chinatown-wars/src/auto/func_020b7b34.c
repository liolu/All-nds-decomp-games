/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74bc();                              /* extern */
s32 func_020f527c();                     /* extern */

s32 func_020b7b34(void) {
    s32 var_r4;
    s32 var_r6;
    void *temp_r0;
    void *temp_r5;

    var_r6  = 0;
    temp_r0 = func_020a74bc();
    temp_r5 = temp_r0 + 0x380;
    var_r4  = 0;
    if ((s32) M2C_FIELD(temp_r5, u8 *, 0x12) > 0) {
        do {
            if ((func_020f527c(temp_r5, var_r4) == 0) && (var_r4 < (s32) M2C_FIELD(temp_r0, u8 *, 0x392))) {
                var_r6 += 1;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(temp_r5, u8 *, 0x12));
    }
    return var_r6;
}
