#include "m2c.h"

void *func_0202015c();                      /* extern */
s32 *func_02020598();                            /* extern */
s32 func_0202093c();                             /* extern */
s32 func_02021650(); /* extern */

s32 func_020214d4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_02020598(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_0202093c(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0202015c(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02021650(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
