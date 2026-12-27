#include "m2c.h"

s32 func_02019f14(M2C_UNK *, M2C_UNK, s32);         /* extern */
M2C_UNK func_02037c0c(M2C_UNK *);                   /* extern */
M2C_UNK func_020ab290(M2C_UNK *);                   /* extern */
s32 func_020aca14(M2C_UNK *, M2C_UNK, s32);         /* extern */

s32 func_020ac0e4(M2C_UNK arg0, s32 arg1) {
    u8 sp0[8];
    s32 var_r4;

    func_020ab290(sp0);
    if (arg1 < 0) {
        var_r4 = arg1 + func_020aca14(sp0, arg0, 0 - arg1);
    } else {
        var_r4 = arg1 - func_02019f14(sp0, arg0, arg1);
    }
    func_02037c0c(sp0);
    return var_r4;
}
