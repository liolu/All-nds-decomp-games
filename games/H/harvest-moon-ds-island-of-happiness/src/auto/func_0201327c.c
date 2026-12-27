#include "m2c.h"

void *func_02011fe4();                           /* extern */
s32 func_02013344(); /* extern */

s32 func_0201327c(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02011fe4(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02013344(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
