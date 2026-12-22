#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224070();                   /* extern */
s32 func_ov010_02229b0c();                   /* extern */

s32 func_02084ac0(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0_3 = func_02084644();
    switch (temp_r0_3) {                            /* irregular */
        case 1:
            temp_r0_2 = func_ov009_02224070(arg0);
            if (temp_r0_2 != 0) {
                return temp_r0_2;
            }
        case 2:
            temp_r0 = func_ov010_02229b0c(arg0);
            if (temp_r0 != 0) {
                return temp_r0;
            }
        default:
            return 0;
    }
}
