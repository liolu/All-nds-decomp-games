#include "m2c.h"

s32 func_0201ec94(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0202a0b8(M2C_UNK, s32);                /* extern */

s32 func_0201eea0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0201ec94(arg0, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0202a0b8(arg1, temp_r0);
    return temp_r0;
}
