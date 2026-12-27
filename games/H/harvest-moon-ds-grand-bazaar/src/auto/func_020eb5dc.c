#include "m2c.h"

M2C_UNK func_020eb548();       /* extern */
s32 func_020ed1d0();                                /* extern */

s32 func_020eb5dc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020ed1d0();
    func_020eb548(arg0, arg1, temp_r0);
    return temp_r0;
}
