/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200b0d8();                /* extern */
s32 func_0206658c();                 /* extern */

void func_02055704(M2C_UNK arg0, void *arg1) {
    M2C_UNK var_r1;
    s32 temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 2) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0200b0d8(temp_r0, var_r1);
}
