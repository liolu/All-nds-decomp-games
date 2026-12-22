/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b588();                     /* extern */
s32 func_0206658c();                 /* extern */

void func_02057514(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == 0) {
        return;
    }
    func_0202b588(temp_r0 + 0x5E4, M2C_FIELD(arg1, u8 *, 2));
}
