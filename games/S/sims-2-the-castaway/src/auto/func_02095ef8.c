#include "m2c.h"

s32 func_02095dec(M2C_UNK);                         /* extern */
s32 func_02095e44(M2C_UNK);                         /* extern */
s32 func_02095e70();                                /* extern */

s32 func_02095ef8(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if ((arg1 < 0) || (arg1 >= func_02095e70())) {
        return 0;
    }
    temp_r0 = func_02095e44(arg0);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + M2C_FIELD(((arg1 * 0xC) + func_02095dec(arg0)), s32 *, 4);
}
