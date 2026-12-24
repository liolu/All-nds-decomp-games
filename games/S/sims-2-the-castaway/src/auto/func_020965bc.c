#include "m2c.h"

s32 func_02096354(M2C_UNK);                         /* extern */
s32 func_020963cc();                                /* extern */

s32 func_020965bc(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020963cc();
    if ((arg1 < 0) || (arg1 >= temp_r0_2)) {
        return 0;
    }
    temp_r0 = func_02096354(arg0);
    if (temp_r0 != 0) {
        return temp_r0 + (arg1 * 8);
    }
    return 0;
}
