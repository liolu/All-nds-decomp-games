/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */
s32 func_02077054();                                /* extern */
s32 func_0207a95c();           /* extern */

void func_02077ee8(s32 arg0, u16 arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0                         = func_02036060(M2C_FIELD((func_02077054() + (arg0 * 4)), s32 *, 4));
    M2C_FIELD(temp_r0, u16 *, 0x4C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x44) = func_0207a95c(M2C_FIELD(temp_r0, u16 *, 0x4C), 0, 1);
    temp_r0_2                       = func_0207a95c((u16) (M2C_FIELD(temp_r0, u16 *, 0x4C) & ~0x200), 0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x48) = temp_r0_2;
    if (temp_r0_2 != -1) {
        M2C_FIELD(temp_r0, s32 *, 0x48) = 0xAFC8;
    }
    if (M2C_FIELD(temp_r0, u16 *, 0x4C) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x44) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x48) = -1;
    }
}
