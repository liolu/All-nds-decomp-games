/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

void *func_0204029c();                        /* extern */

s32 func_02044d20(void *arg0, u8 arg1, u8 arg2, s32 arg3) {
    u8 temp_r1;
    u8 temp_r4;
    u8 var_r5;
    void *temp_r0;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x620);
    var_r5  = 0;
    do {
        temp_r0 = func_0204029c(temp_r4, var_r5);
        if (temp_r0 != NULL) {
            if ((M2C_FIELD(temp_r0, s32 *, 0x628) == 7) && (M2C_FIELD(temp_r0, s32 *, 0x62C) == 0xE)) {
                temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x209);
                if (arg3 == 0) {
                    if (temp_r1 == arg1) {
                        M2C_FIELD(temp_r0, u8 *, 0x209) = arg2;
                    }
                } else if (temp_r1 == arg1) {
                    M2C_FIELD(temp_r0, u8 *, 0x209) = arg2;
                } else if (temp_r1 == arg2) {
                    M2C_FIELD(temp_r0, u8 *, 0x209) = arg1;
                }
            }
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 7U);
    return 1;
}
