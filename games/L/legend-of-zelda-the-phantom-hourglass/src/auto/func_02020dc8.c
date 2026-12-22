#include "m2c.h"

M2C_UNK func_0200e2a4();                    /* extern */
s32 func_0201f144(); /* extern */
s32 func_0202087c();                                /* extern */
s32 func_020208a4();      /* extern */

s32 func_02020dc8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0202087c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0201f144(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020208a4(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0200e2a4(temp_r0, temp_r0_2);
    return temp_r0;
}
