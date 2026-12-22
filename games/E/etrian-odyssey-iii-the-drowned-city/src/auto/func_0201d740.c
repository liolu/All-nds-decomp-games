/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201cda4();                             /* extern */

void func_0201d740(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r0                     = func_0201cda4(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8)   = arg3;
    temp_r2                     = arg2 * (temp_r0 + M2C_FIELD(arg0, s8 *, 0x26));
    M2C_FIELD(arg1, s32 *, 0)   = temp_r2;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (arg3 + arg4);
    M2C_FIELD(arg1, s32 *, 4)   = (s32) (temp_r2 + temp_r0);
}
