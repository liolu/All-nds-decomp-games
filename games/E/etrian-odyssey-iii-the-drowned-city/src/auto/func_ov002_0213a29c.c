/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_0213a1d4();                        /* extern */

void func_ov002_0213a29c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0                        = func_ov002_0213a1d4();
    M2C_FIELD(temp_r0, s32 *, 0)   = 2;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg3;
}
