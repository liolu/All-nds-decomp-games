/* compiler: 1.2/base */
#include "m2c.h"

void *func_021464b8();                           /* extern */
s32 func_0214883c(); /* extern */

s32 func_02148dc8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_021464b8(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0214883c(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
