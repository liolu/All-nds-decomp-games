#include "m2c.h"

M2C_UNK func_02006c8c(s32, s32);                    /* extern */
M2C_UNK func_0201ddc8();                            /* extern */
M2C_UNK func_0201ec6c(M2C_UNK *);                   /* extern */
M2C_UNK func_0201ec7c(M2C_UNK *);                   /* extern */
s32 func_0201ee68(M2C_UNK *, void *, M2C_UNK);      /* extern */

s32 func_0201dc78(void *arg0, M2C_UNK arg1) {
    M2C_UNK sp0;
    s32 var_r4;
    void *temp_r1;

    func_0201ec6c(&sp0);
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201ddc8();
    }
    M2C_FIELD(arg0, s32 *, 8) = func_0201ee68(&sp0, arg0 + 4, arg1);
    temp_r1                   = M2C_FIELD(arg0, void **, 4);
    func_02006c8c(M2C_FIELD(temp_r1, s32 *, 0x14), M2C_FIELD(temp_r1, s32 *, 0x10));
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0201ec7c(&sp0);
    return var_r4;
}
