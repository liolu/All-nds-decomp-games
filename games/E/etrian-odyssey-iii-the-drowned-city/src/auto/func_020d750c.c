/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d6c5c();                              /* extern */
s32 func_020d74a4();                         /* extern */

void func_020d750c(s32 arg0, s8 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_020d6c5c();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xD68) = 1;
    M2C_FIELD(temp_r0, s32 *, 0xD60) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xD5C) = func_020d74a4(arg2);
    M2C_FIELD(temp_r0, s8 *, 0xD64)  = arg1;
}
