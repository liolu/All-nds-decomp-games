#include "m2c.h"

M2C_UNK func_02007e20();       /* extern */
s32 func_020c4b60();                                /* extern */

s32 func_020c536c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_020c4b60();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r4 = arg0 * 0x28;
    temp_r5 = temp_r0 + 0x2D4;
    func_02007e20(arg1, temp_r5 + temp_r4, 0x18);
    return temp_r5 + temp_r4;
}
