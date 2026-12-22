/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02030898();      /* extern */
s32 func_0203091c();                                /* extern */
s32 func_0203116c(); /* extern */
M2C_UNK func_02039ff4();                    /* extern */

s32 func_020319cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0203091c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0203116c(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02030898(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02039ff4(temp_r0, temp_r0_2);
    return temp_r0;
}
