/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020544e8();                            /* extern */

void func_02059e7c(void *arg0, s32 arg1) {
    s32 temp_r0;

    func_020544e8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20C);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, arg1);
    }
}
