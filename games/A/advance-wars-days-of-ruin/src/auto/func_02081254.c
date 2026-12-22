#include "m2c.h"

M2C_UNK func_0207c650(); /* extern */
s32 func_02081128();                /* extern */

s32 func_02081254(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_02081128(arg0, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0207c650(temp_r0, arg1, arg2, arg3, 1);
    return 1;
}
