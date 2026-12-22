#include "m2c.h"

s32 func_02084644();                                /* extern */
void *func_ov009_02224070();                      /* extern */
void *func_ov010_02229b0c();                      /* extern */

u16 func_02084970(void) {
    s32 temp_r0;
    u16 var_r5;
    u8 var_r6;
    u8 var_r6_2;
    void *temp_r0_2;
    void *temp_r0_3;

    var_r5  = 0;
    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            var_r6 = 0;
            do {
                temp_r0_2 = func_ov009_02224070(var_r6);
                if (temp_r0_2 != NULL) {
                    var_r5 |= 1 << M2C_FIELD(temp_r0_2, s8 *, 0x17);
                }
                var_r6 += 1;
            } while ((u32) var_r6 < 4U);
            break;
        case 2:
            var_r6_2 = 0;
            do {
                temp_r0_3 = func_ov010_02229b0c(var_r6_2);
                if (temp_r0_3 != NULL) {
                    var_r5 |= 1 << M2C_FIELD(temp_r0_3, s8 *, 0x1B);
                }
                var_r6_2 += 1;
            } while ((u32) var_r6_2 < 4U);
            break;
    }
    return var_r5;
}
