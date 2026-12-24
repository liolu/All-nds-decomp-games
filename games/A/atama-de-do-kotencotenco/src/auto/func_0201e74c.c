#include "m2c.h"

M2C_UNK func_0201ddc8();                            /* extern */
M2C_UNK func_0201ec6c(M2C_UNK *);                   /* extern */
M2C_UNK func_0201ec7c(M2C_UNK *);                   /* extern */
s32 func_0201eea0(M2C_UNK *, void *, M2C_UNK);      /* extern */

s32 func_0201e74c(void *arg0, M2C_UNK arg1) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 var_r4;
    void *var_r1;

    func_0201ec6c(&sp0);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0201ddc8();
    }
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 = arg0 + 4;
    }
    temp_r0                      = func_0201eea0(&sp0, var_r1, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    if (temp_r0 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0201ec7c(&sp0);
    return var_r4;
}
