/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204a7b4();                /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02147740(void) {
    void *temp_r0;

    temp_r0 = func_ov001_02146a14();
    func_0204a7b4(temp_r0 + 8, 0x20000);
    M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 1);
    M2C_FIELD(temp_r0, u8 *, 0x744)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x620);
    M2C_FIELD(temp_r0, u8 *, 0x745)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x621);
    M2C_FIELD(temp_r0, u8 *, 0x746)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x620);
    M2C_FIELD(temp_r0, u8 *, 0x747)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x621);
    M2C_FIELD(temp_r0, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x2BC) | 2);
    return 1;
}
