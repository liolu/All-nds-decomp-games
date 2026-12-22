/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_02020d90();       /* extern */

s32 func_020205b0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02020d90(0, arg0, 0);
    temp_r0 = func_02020d90(0, arg0, 1);
    if (temp_r4 == arg1) {
        if (arg2 < 0) {
            return 1;
        }
        if (temp_r0 == arg2) {
            return 1;
        }
        goto block_5;
    }
block_5:
    return 0;
}
