#include "m2c.h"

s32 func_02036bdc();                                /* extern */
s32 func_02036c14();                                /* extern */
M2C_UNK func_02062054(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020bae2c(void) {
    s32 temp_r4;

    func_02062054(0x29, 0);
    temp_r4 = func_02036c14() - 1;
    func_02062054(0x29, 0);
    return (temp_r4 * 0x70) + func_02036bdc();
}
