#include "m2c.h"

s32 func_0206b35c(M2C_UNK, u8);                     /* extern */
extern M2C_UNK data_020c1c54;

s32 func_020371b8(M2C_UNK arg0, s32 arg1) {
    u8 var_r1;

    if ((arg1 >= 0) && ((u32) arg1 <= 6U)) {
        var_r1 = ((s8 *) &data_020c1c54)[arg1];
    } else {
        var_r1 = 8;
    }
    if (func_0206b35c(arg0, var_r1) >= 0x6E) {
        return 1;
    }
    return 0;
}
