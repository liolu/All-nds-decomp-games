/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a0c5c();                       /* extern */

void func_020a0e10(s32 arg0, M2C_UNK arg1) {
    u8 temp_r2;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_020a0c5c();
    temp_r0 = func_020a0c5c(arg1);
    if ((temp_r4 != NULL) && (temp_r0 != NULL)) {
        temp_r2                     = M2C_FIELD(temp_r4, u8 *, 2);
        M2C_FIELD(temp_r4, u8 *, 2) = (u8) M2C_FIELD(temp_r0, u8 *, 2);
        M2C_FIELD(temp_r0, u8 *, 2) = temp_r2;
    }
}
