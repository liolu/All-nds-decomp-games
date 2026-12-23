#include "m2c.h"

M2C_UNK func_02041e90(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02041f14(M2C_UNK *, s32);              /* extern */
s32 func_0204273c(M2C_UNK *);                       /* extern */
extern M2C_UNK data_0209b044;

s32 func_0204210c(s32 arg0) {
    u8 sp0[512];
    s32 var_r0;

    if (arg0 == 0) {
        func_02041e90(0, &data_0209b044);
        return 0;
    }
    func_02041f14(sp0, arg0);
    var_r0 = func_0204273c(sp0);
    if (var_r0 < 0) {
        var_r0 = 0x7FFFF800;
    }
    return var_r0;
}
