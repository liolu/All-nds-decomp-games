/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */

void func_0205e8f4(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0200c420();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x67C);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, arg1);
    }
}
