/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74bc();                              /* extern */
s32 func_020f50f8();                          /* extern */

s32 func_020b7b9c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_020a74bc();
    if (arg1 != 0) {
        return func_020f50f8(temp_r0 + 0x380);
    }
    M2C_FIELD(temp_r0, s8 *, 0x393) = 0;
    return 1;
}
