#include "m2c.h"

s32 func_0203f194();       /* extern */

s32 func_02040124(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0203f194(0, arg0, 0);
    temp_r0 = func_0203f194(0, arg0, 1);
    if (temp_r4 == 0x35) {
        return 0;
    }
    if (temp_r4 > arg1) {
        return 1;
    }
    if ((temp_r4 == arg1) && (arg2 >= 0) && (temp_r0 > arg2)) {
        return 1;
    }
    return 0;
}
