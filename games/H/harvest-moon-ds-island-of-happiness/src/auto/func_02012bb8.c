#include "m2c.h"

s32 func_0201232c();                                /* extern */
s32 func_02012354();      /* extern */
s32 func_02012598(); /* extern */
M2C_UNK func_0201b380();                    /* extern */

s32 func_02012bb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0201232c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_02012598(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02012354(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0201b380(temp_r0, temp_r0_2);
    return temp_r0;
}
