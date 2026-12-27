#include "m2c.h"

M2C_UNK func_0207cf34();                /* extern */
M2C_UNK func_0207e7a8();                /* extern */
M2C_UNK func_0207ec78();                            /* extern */

s32 func_0207c6b4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_0207ec78();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0 != 0) {
        func_0207e7a8(temp_r0, arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0_2 != 0) {
        func_0207e7a8(temp_r0_2, arg1);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0_3 != 0) {
        func_0207cf34(temp_r0_3, arg1);
        func_0207cf34(M2C_FIELD(arg0, s32 *, 0x38) + 0x28, arg1);
    }
    return 1;
}
