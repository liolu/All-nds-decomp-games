#include "m2c.h"

s32 func_02079e7c();                                /* extern */
s32 func_02079ff4();           /* extern */

s32 func_02079fc8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02079e7c();
    if (temp_r0 == 0) {
        return 0;
    }
    return func_02079ff4(arg0, arg1, temp_r0);
}
