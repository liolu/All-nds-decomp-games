#include "m2c.h"

s32 func_02093cec(void *, s32, s32);                /* extern */
s32 func_02094f28();                                /* extern */

s32 func_020940f8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;

    if (func_02094f28() == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r1 == 0) {
        return -1;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r1 == -1) {
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r4 + 1);
    } else if (temp_r4 >= (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = -1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x5C) = func_02093cec(arg0, temp_r1, temp_r4 + 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x5C);
    if ((temp_r1_2 >= (s32) M2C_FIELD(arg0, s32 *, 0x50)) || (temp_r1_2 == -1)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    return temp_r4;
}
