/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02038e10();                            /* extern */
M2C_UNK func_02039d80();                            /* extern */
void *func_020d6c5c();                              /* extern */
M2C_UNK func_020d6cb4();                            /* extern */
M2C_UNK func_020d6cdc();                            /* extern */

void func_020d6c6c(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_020d6c5c();
    func_02039d80();
    func_02038e10();
    func_020d6cdc();
    func_020d6cb4();
    M2C_FIELD(temp_r4, s32 *, 0xD50) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD54) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xD64)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD60) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD68) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD5C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD6C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD70) = arg0;
}
