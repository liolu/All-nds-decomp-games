/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a9c68();                              /* extern */

void func_020adec0(s8 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_020a9c68();
    if (M2C_FIELD(temp_r0, s32 *, 0x2AC) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x2AC) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x2A4)  = arg0;
        M2C_FIELD(temp_r0, s32 *, 0xC0)  = arg1;
        M2C_FIELD(temp_r0, s32 *, 0xBC)  = arg1;
    }
}
