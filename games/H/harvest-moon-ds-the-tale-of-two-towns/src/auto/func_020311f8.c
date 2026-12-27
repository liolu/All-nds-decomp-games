/* compiler: dsi/1.1 */
#include "m2c.h"

s32 *func_0202fed4();                            /* extern */
s32 func_020302c8();                             /* extern */
s32 func_0203137c(); /* extern */
void *func_02032c10();                      /* extern */

s32 func_020311f8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_0202fed4(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_020302c8(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02032c10(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0203137c(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
