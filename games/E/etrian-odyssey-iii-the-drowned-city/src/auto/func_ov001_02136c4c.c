/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02136c00();                        /* extern */

void func_ov001_02136c4c(s32 arg0) {
    void *temp_r0;

    temp_r0                                                            = func_ov001_02136c00();
    M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, u8 *, 1) * 4)), s32 *, 4) = arg0;
    M2C_FIELD(temp_r0, u8 *, 1)                                        = (u8) (M2C_FIELD(temp_r0, u8 *, 1) + 1);
}
