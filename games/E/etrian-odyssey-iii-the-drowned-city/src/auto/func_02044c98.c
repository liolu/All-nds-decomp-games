/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

void *func_0204029c();                        /* extern */
s32 func_0204a7a0();                 /* extern */

s32 func_02044c98(void *arg0, u8 arg1, u8 arg2, s32 arg3) {
    u8 temp_r0_2;
    u8 temp_r6;
    u8 var_r7;
    void *temp_r0;

    temp_r6 = M2C_FIELD(arg0, u8 *, 0x620);
    var_r7  = 0;
    do {
        temp_r0 = func_0204029c(temp_r6, var_r7);
        if ((temp_r0 != NULL) && (func_0204a7a0(temp_r0 + 0xC, 0x10000000) != 0)) {
            temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 0xF9);
            if (arg3 == 0) {
                if (temp_r0_2 == arg1) {
                    M2C_FIELD(temp_r0, u8 *, 0xF9) = arg2;
                }
            } else if (temp_r0_2 == arg1) {
                M2C_FIELD(temp_r0, u8 *, 0xF9) = arg2;
            } else if (temp_r0_2 == arg2) {
                M2C_FIELD(temp_r0, u8 *, 0xF9) = arg1;
            }
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 7U);
    return 1;
}
