/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020ae3fc();                              /* extern */

void func_020ae40c(void) {
    void *temp_r0;

    temp_r0                         = func_020ae3fc();
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, u16 *, 8)    = 0x101U;
    M2C_FIELD(temp_r0, u16 *, 4)    = (u16) M2C_FIELD(temp_r0, u16 *, 8);
    M2C_FIELD(temp_r0, s16 *, 0xA)  = 0xC1;
    M2C_FIELD(temp_r0, s16 *, 6)    = 0xC1;
    M2C_FIELD(temp_r0, s8 *, 0xC)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
}
