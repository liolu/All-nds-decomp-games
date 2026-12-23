/* compiler: dsi/1.1p1 */
#include "m2c.h"

s16 func_02076de4();                         /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02147134(void) {
    s16 temp_r4;
    void *temp_r0;

    temp_r4                          = func_02076de4(0);
    temp_r0                          = func_ov001_02146a14();
    M2C_FIELD(temp_r0, s16 *, 0x74C) = temp_r4;
    M2C_FIELD(temp_r0, s16 *, 0x748) = 0x161;
    M2C_FIELD(temp_r0, s16 *, 0x74A) = 0x161;
    M2C_FIELD(temp_r0, s8 *, 0x751)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 1);
    return 1;
}
