#include "m2c.h"

M2C_UNK func_02061b30(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02061b54(M2C_UNK *);                   /* extern */
s32 func_02099c80(M2C_UNK *, M2C_UNK);              /* extern */

s32 func_0205d33c(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[12];
    s32 temp_r4;

    func_02061b30(sp0, arg0);
    temp_r4 = func_02099c80(sp0, arg1);
    func_02061b54(sp0);
    return temp_r4;
}
