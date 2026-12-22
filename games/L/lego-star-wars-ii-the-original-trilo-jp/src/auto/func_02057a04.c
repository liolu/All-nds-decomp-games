/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0206658c();                 /* extern */
M2C_UNK func_0209fff8();                    /* extern */
M2C_UNK func_020a9630();                            /* extern */
s32 func_020aab48();                                /* extern */

void func_02057a04(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == 0) {
        return;
    }
    func_0209fff8(func_020aab48(), temp_r0);
    func_020aab48();
    func_020a9630();
}
