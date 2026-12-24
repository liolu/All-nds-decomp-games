#include "m2c.h"

s32 func_02094d7c(M2C_UNK, M2C_UNK);                /* extern */
s32 *func_0209520c();                               /* extern */

s32 func_020951e4(M2C_UNK arg0) {
    s32 *temp_r0;

    temp_r0 = func_0209520c();
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return func_02094d7c(arg0, 0x21);
}
