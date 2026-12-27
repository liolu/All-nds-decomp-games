#include "m2c.h"

M2C_UNK func_021471ac(M2C_UNK *);                   /* extern */
s32 func_021471d4(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_02147394(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[72];

    func_021471ac(sp0);
    if (func_021471d4(sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
