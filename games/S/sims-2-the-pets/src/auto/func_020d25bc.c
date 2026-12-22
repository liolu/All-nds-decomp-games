/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d2750(); /* extern */
s32 func_020d2a3c();                    /* extern */
s32 func_020d31d8();                         /* extern */

s32 func_020d25bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020d2a3c(func_020d31d8(arg1), arg2);
    if (temp_r0 < 0) {
        return 0;
    }
    func_020d2750(arg0, arg1, temp_r0, arg2);
    return 1;
}
