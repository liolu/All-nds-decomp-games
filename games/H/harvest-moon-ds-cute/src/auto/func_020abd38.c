#include "m2c.h"

M2C_UNK func_02019ba8(M2C_UNK *);                   /* extern */
s32 func_02019c48(M2C_UNK *, M2C_UNK, s32);         /* extern */
M2C_UNK func_020ab188(M2C_UNK *);                   /* extern */
s32 func_020ac93c(M2C_UNK *, M2C_UNK, s32);         /* extern */

s32 func_020abd38(M2C_UNK arg0, s32 arg1) {
    u8 sp0[12];
    s32 var_r4;

    func_020ab188(sp0);
    if (arg1 < 0) {
        var_r4 = arg1 + func_020ac93c(sp0, arg0, 0 - arg1);
    } else {
        var_r4 = arg1 - func_02019c48(sp0, arg0, arg1);
    }
    func_02019ba8(sp0);
    return var_r4;
}
