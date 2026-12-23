/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02150894();                        /* extern */

void func_ov003_02152f40(void) {
    void *temp_r0;

    temp_r0                         = func_ov003_02150894();
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, u16 *, 0xC)  = 0x101U;
    M2C_FIELD(temp_r0, u16 *, 8)    = (u16) M2C_FIELD(temp_r0, u16 *, 0xC);
    M2C_FIELD(temp_r0, s16 *, 0xE)  = 0xC1;
    M2C_FIELD(temp_r0, s16 *, 0xA)  = 0xC1;
}
