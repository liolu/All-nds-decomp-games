/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02053810();                 /* extern */
M2C_UNK func_02055de8();                            /* extern */

void func_0206a97c(void *arg0, s32 arg1) {
    s32 temp_r0;

    func_02055de8();
    func_02053810(arg0, arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xD0);
    if ((temp_r0 != 0) && (arg1 == 0)) {
        func_0200c420(temp_r0, arg1);
    }
}
