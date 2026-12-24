#include "m2c.h"

s32 func_02036bdc();                                /* extern */
M2C_UNK func_02062054(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020bae08(s32 arg0) {
    func_02062054(0x29, 0);
    return (arg0 * 0x70) + func_02036bdc();
}
