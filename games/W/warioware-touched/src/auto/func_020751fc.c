/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020744e0();      /* extern */
s32 func_02074564();                                /* extern */
s32 func_02074d9c(); /* extern */
M2C_UNK func_0207c0e8();                    /* extern */

s32 func_020751fc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02074564();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02074d9c(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020744e0(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0207c0e8(temp_r0, temp_r0_2);
    return temp_r0;
}
