/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov001_02146a14();                        /* extern */
s32 func_ov001_0214a568(); /* extern */

s32 func_ov001_02148158(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    if (func_ov001_0214a568(M2C_FIELD(temp_r0, u8 *, 0x620), 0, 7, 0, 0, 0, temp_r0 + 0x746, temp_r0 + 0x747) != 0) {
        M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 2);
        M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0x18;
    }
    return 1;
}
