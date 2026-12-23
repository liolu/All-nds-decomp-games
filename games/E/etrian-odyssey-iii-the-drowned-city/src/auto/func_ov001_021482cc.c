/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a7a0();                    /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_021482cc(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_ov001_02146a14();
    if ((func_0204a7a0(temp_r0 + 8, 0x1000) != 0) && (temp_r0_2 = M2C_FIELD(temp_r0, void **, 0x8C4), (temp_r0_2 != NULL))) {
        M2C_FIELD(temp_r0, u8 *, 0x746)  = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x620);
        M2C_FIELD(temp_r0, u8 *, 0x747)  = (u8) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x8C4), u8 *, 0x621);
        M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 2);
        M2C_FIELD(temp_r0, s16 *, 0x2D4) = 0x1B;
    }
    return 1;
}
