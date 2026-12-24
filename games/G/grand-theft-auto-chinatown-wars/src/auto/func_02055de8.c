/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0205360c();                            /* extern */

void func_02055de8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0205360c();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x88);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0_2 != 0) {
        func_0200c420(temp_r0_2, arg1);
    }
}
