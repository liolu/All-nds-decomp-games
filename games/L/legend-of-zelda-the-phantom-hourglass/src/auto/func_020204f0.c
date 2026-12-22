#include "m2c.h"

s32 func_0202015c();                    /* extern */
s32 *func_02020598();                               /* extern */
s32 func_0202093c();                             /* extern */

s32 func_020204f0(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r0_3;

    temp_r0_2 = func_02020598();
    if (temp_r0_2 == NULL) {
        return 0;
    }
    temp_r0_3 = func_0202093c(*temp_r0_2);
    if (temp_r0_3 == 0) {
        return 0;
    }
    temp_r0 = func_0202015c(temp_r0_3, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
