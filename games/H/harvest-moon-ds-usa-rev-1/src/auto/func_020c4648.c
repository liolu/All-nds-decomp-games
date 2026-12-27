#include "m2c.h"

M2C_UNK func_0201f688(M2C_UNK *);                   /* extern */
s32 func_0201f728(M2C_UNK *, M2C_UNK, s32);         /* extern */
M2C_UNK func_020c3b6c(M2C_UNK *);                   /* extern */
s32 func_020c51b8(M2C_UNK *, M2C_UNK, s32);         /* extern */

s32 func_020c4648(M2C_UNK arg0, s32 arg1) {
    u8 sp0[12];
    s32 var_r4;

    func_020c3b6c(sp0);
    if (arg1 < 0) {
        var_r4 = arg1 + func_020c51b8(sp0, arg0, 0 - arg1);
    } else {
        var_r4 = arg1 - func_0201f728(sp0, arg0, arg1);
    }
    func_0201f688(sp0);
    return var_r4;
}
