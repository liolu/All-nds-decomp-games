/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */

void func_020617d0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8DC);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
        func_0200c384(M2C_FIELD(arg0, s32 *, 0x8DC), 0);
    }
}
