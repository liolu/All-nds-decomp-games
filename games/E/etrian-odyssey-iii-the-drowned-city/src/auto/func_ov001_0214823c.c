/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                        /* extern */
s32 func_02040dbc();                                /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_0214823c(void) {
    u8 temp_r6;
    u8 var_r7;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_ov001_02146a14();
    temp_r6 = M2C_FIELD(temp_r5, u8 *, 0x620);
    var_r7  = 0;
loop_1:
    temp_r0 = func_0204029c(temp_r6, var_r7);
    if (temp_r0 != NULL) {
        if ((func_02040dbc() != 0) && (M2C_FIELD(temp_r0, u16 *, 0x5FC) != 0)) {
            if (M2C_FIELD(temp_r0, u16 *, 0x5FE) & 2) {
                M2C_FIELD(temp_r5, u8 *, 0x746)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x620);
                M2C_FIELD(temp_r5, u8 *, 0x747)  = (u8) M2C_FIELD(temp_r0, u8 *, 0x621);
                M2C_FIELD(temp_r5, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r5, u16 *, 0x2BC) | 2);
                M2C_FIELD(temp_r5, s16 *, 0x2D4) = 0x1A;
            } else {
                goto block_8;
            }
        } else {
            goto block_8;
        }
    } else {
    block_8:
        var_r7 += 1;
        if ((u32) var_r7 < 7U) {
            goto loop_1;
        }
    }
    return 1;
}
