/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02147d7c(void) {
    void *temp_r0;

    temp_r0                          = func_ov001_02146a14();
    M2C_FIELD(temp_r0, u8 *, 0x746)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x620);
    M2C_FIELD(temp_r0, u8 *, 0x747)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x621);
    M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 2);
    M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0xA;
    return 1;
}
