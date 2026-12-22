#include "m2c.h"

M2C_UNK func_020067c4();                    /* extern */
s32 func_0202c384();                                /* extern */
s32 func_0202c3ac();      /* extern */
s32 func_0202c5f0(); /* extern */

s32 func_0202cc6c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0202c384();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0202c5f0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0202c3ac(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020067c4(temp_r0, temp_r0_2);
    return temp_r0;
}
