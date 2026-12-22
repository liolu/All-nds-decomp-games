#include "m2c.h"

s32 func_02049810();  /* extern */
s32 func_02049900();                             /* extern */

s32 func_0204a954(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02049810(M2C_FIELD(arg0, s32 *, 0x48), arg1, arg2, 0);
    if (temp_r0 == -1) {
        temp_r0_2 = func_02049900(M2C_FIELD(arg0, s32 *, 0x48));
        if ((temp_r0_2 != -6) && (temp_r0_2 != -0x1A) && (temp_r0_2 != -0x4C)) {
            M2C_FIELD(arg0, s32 *, 0xFC) = 1;
            M2C_FIELD(arg0, s32 *, 0x38) = 5;
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_2;
            return -1;
        }
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 4) {
        M2C_FIELD(arg0, s32 *, 0x148) = (s32) (M2C_FIELD(arg0, s32 *, 0x148) + temp_r0);
    }
    return temp_r0;
}
