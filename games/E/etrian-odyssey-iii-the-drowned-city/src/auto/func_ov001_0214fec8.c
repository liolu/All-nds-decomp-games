/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */

void func_ov001_0214fec8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                         = func_02036060(M2C_FIELD(arg0, s32 *, 0x604));
    temp_r0                         = func_02036060(M2C_FIELD(arg0, s32 *, 0x608));
    M2C_FIELD(temp_r4, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r4, s32 *, 0x40) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x40) = arg2;
}
