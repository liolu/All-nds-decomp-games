/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202b664();                             /* extern */
void *func_ov002_02140d4c();                        /* extern */

void func_ov002_021417e4(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r0;

    temp_r0                          = func_ov002_02140d4c();
    temp_r2                          = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(temp_r0, s32 *, 0)     = temp_r2;
    temp_r1                          = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(temp_r0, s32 *, 4)     = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0x3B0) = func_0202b664(temp_r2 * temp_r1 * 2);
}
