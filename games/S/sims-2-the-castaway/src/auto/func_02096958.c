#include "m2c.h"

s32 func_020963a4();                                /* extern */
s32 func_020963e4(M2C_UNK);                         /* extern */

s32 func_02096958(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_020963a4();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2 = func_020963e4(arg0);
    if ((arg1 < 0) || (arg1 >= temp_r0_2)) {
        return 0;
    }
    return (arg1 * 0xC) + temp_r0;
}
