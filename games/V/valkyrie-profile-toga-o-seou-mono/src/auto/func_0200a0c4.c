#include "m2c.h"

M2C_UNK func_02009edc(M2C_UNK *);                   /* extern */
s32 func_02009f04(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_0200a0c4(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[72];

    func_02009edc(sp0);
    if (func_02009f04(sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
