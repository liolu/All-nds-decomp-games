/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005cc4();                    /* extern */
M2C_UNK func_02013ea0(); /* extern */

void func_020aa2d0(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    sp4 = 0;
    func_02013ea0(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2, &sp4, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        func_02005cc4(temp_r0, arg1);
    }
}
