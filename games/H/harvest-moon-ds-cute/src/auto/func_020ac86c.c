#include "m2c.h"

s32 func_020724b8(M2C_UNK *, M2C_UNK, s32);         /* extern */
M2C_UNK func_02013414(M2C_UNK *);                   /* extern */
M2C_UNK func_020ab2f8(M2C_UNK *);                   /* extern */
s32 func_020acaec(M2C_UNK *, M2C_UNK, s32);         /* extern */

s32 func_020ac86c(M2C_UNK arg0, s32 arg1) {
    u8 sp0[8];
    s32 var_r4;

    func_020ab2f8(sp0);
    if (arg1 < 0) {
        var_r4 = arg1 + func_020acaec(sp0, arg0, 0 - arg1);
    } else {
        var_r4 = arg1 - func_020724b8(sp0, arg0, arg1);
    }
    func_02013414(sp0);
    return var_r4;
}
