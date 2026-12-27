#include "m2c.h"

M2C_UNK func_020c5df0();                    /* extern */
s32 func_02135090();                                /* extern */
s32 func_021350b8();      /* extern */
s32 func_0213534c(); /* extern */

s32 func_0213596c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02135090();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0213534c(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_021350b8(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020c5df0(temp_r0, temp_r0_2);
    return temp_r0;
}
