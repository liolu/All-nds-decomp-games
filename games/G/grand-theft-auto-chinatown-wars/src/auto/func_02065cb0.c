/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020236a4();                    /* extern */
M2C_UNK func_02023778();                            /* extern */

void func_02065cb0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x738);
    if (temp_r0 != 0) {
        if (arg1 != 0) {
            func_020236a4(temp_r0, 1);
            return;
        }
        func_02023778();
    }
}
