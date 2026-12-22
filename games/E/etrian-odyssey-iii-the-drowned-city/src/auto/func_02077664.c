/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */
s32 func_02077054();                                /* extern */

void func_02077664(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                      = func_02036060(M2C_FIELD((func_02077054() + (arg0 * 4)), s32 *, 0x34));
    M2C_FIELD(temp_r0, u16 *, 0) = (u16) (M2C_FIELD(temp_r0, u16 *, 0) | arg1);
    if (arg1 & 0x202) {
        M2C_FIELD(temp_r0, s16 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    }
}
