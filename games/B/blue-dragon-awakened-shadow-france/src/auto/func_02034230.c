#include "m2c.h"

M2C_UNK func_02007a48();                    /* extern */
s32 func_02033974();                                /* extern */
s32 func_0203399c();      /* extern */
s32 func_02033c10(); /* extern */

s32 func_02034230(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02033974();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_02033c10(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0203399c(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02007a48(temp_r0, temp_r0_2);
    return temp_r0;
}
