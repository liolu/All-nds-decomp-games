/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020236a4();                    /* extern */
M2C_UNK func_02023778();                            /* extern */
s32 func_020aa690();                                /* extern */

void func_020aa9f0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020aa690();
    if (arg1 != 0) {
        func_020236a4(temp_r0, 2);
        return;
    }
    func_02023778();
}
