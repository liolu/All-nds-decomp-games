/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a9bc();                              /* extern */
void *func_ov001_02146a14();                        /* extern */
s32 func_ov001_0214a3d4(); /* extern */

s32 func_ov001_02147eac(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    if (func_ov001_0214a3d4(func_0204a9bc(M2C_FIELD(temp_r0, u8 *, 0x620)), 0, 7, 0, 0, 0, temp_r0 + 0x746, temp_r0 + 0x747) !=
        0) {
        M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 2);
        M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0xC;
    }
    return 1;
}
