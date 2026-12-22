/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02028870();                          /* extern */
u32 func_0202d37c();                                /* extern */

void func_0202b1b0(void *arg0) {
    s32 var_r2_2;
    s8 var_r2;
    s8 var_r5;
    u16 temp_r5;
    u16 temp_r6;
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0x28B08) = 0;
    temp_r5                        = M2C_FIELD(arg0, u16 *, 0x26);
    if (func_0202d37c() < (u32) temp_r5) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x28B28) = var_r2;
    var_r5                         = 0;
    if (func_02028870(arg0) == 0) {
        temp_r6 = M2C_FIELD(arg0, u16 *, 0x26);
        if (func_0202d37c() > (u32) temp_r6) {
            var_r5 = 1;
        }
    }
    var_r2_2                        = 0;
    M2C_FIELD(arg0, s8 *, 0x28B29)  = var_r5;
    M2C_FIELD(arg0, s32 *, 0x28B2C) = 0;
    do {
        temp_r0                            = arg0 + (var_r2_2 * 4);
        M2C_FIELD(temp_r0, s32 *, 0x28B30) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28B3C) = 0;
        var_r2_2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x28B48) = 0;
    } while (var_r2_2 < 3);
    M2C_FIELD(arg0, s32 *, 0x28B54) = 0;
}
