/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

void *func_0204029c();                        /* extern */

void func_ov001_0213c8e4(void) {
    u8 var_r6;
    u8 var_r7;
    void *temp_r0;

    var_r6 = 0;
    do {
        var_r7 = 0;
    loop_2:
        temp_r0 = func_0204029c(var_r6, var_r7);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s8 *, 0x3C2) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x3C3) = 0;
        }
        var_r7 += 1;
        if ((u32) var_r7 < 7U) {
            goto loop_2;
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 2U);
}
