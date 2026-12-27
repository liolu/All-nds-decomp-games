#include "m2c.h"

s32 *func_02012048();                            /* extern */
s32 func_020123ec();                             /* extern */
s32 func_02013440(); /* extern */
void *func_02014c34();                      /* extern */

s32 func_020132c4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_02012048(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_020123ec(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02014c34(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02013440(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
