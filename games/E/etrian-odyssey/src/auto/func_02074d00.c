#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_02050fd8();                                /* extern */
s32 func_02051084(void *, M2C_UNK);                 /* extern */

s32 func_02074d00(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0                        = func_02050fd8();
    M2C_FIELD(arg0, s32 *, 0x28E8) = temp_r0;
    if (temp_r0 == 0) {
        func_02006c74();
    }
    temp_r0_2                      = func_02051084(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x28EC) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_02006c74();
    }
    return 1;
}
