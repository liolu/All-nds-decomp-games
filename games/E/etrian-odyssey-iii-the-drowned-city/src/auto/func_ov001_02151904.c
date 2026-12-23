/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */

void func_ov001_02151904(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_02036060(M2C_FIELD(arg0, s32 *, 0x604));
    if (arg3 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x4C) = arg2;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x50) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x54) = arg2;
}
