/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */
s32 func_02077054();                                /* extern */

void func_020776dc(s32 arg0) {
    void *temp_r0;

    temp_r0                         = func_02036060(M2C_FIELD((func_02077054() + (arg0 * 4)), s32 *, 0x34));
    M2C_FIELD(temp_r0, s16 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x1E) = 0x1F;
}
