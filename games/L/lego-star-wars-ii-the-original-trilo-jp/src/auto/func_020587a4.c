/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200bd50();                     /* extern */
s32 func_0206658c();                 /* extern */

void func_020587a4(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == 0) {
        return;
    }
    func_0200bd50(temp_r0, M2C_FIELD(arg1, u8 *, 2));
}
