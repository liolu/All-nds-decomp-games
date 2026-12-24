#include "m2c.h"

s32 func_0205860c(M2C_UNK);                         /* extern */
u32 func_02059150(s8, s8, s32, s32);                /* extern */
void *func_020b7648();                              /* extern */

s32 func_02058f4c(void) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r7;
    void *temp_r4;

    temp_r4 = func_020b7648();
    temp_r5 = M2C_FIELD(temp_r4, s8 *, 3) - M2C_FIELD(temp_r4, s8 *, 1);
    temp_r6 = M2C_FIELD(temp_r4, s8 *, 4) - M2C_FIELD(temp_r4, s8 *, 2);
    if (M2C_FIELD(temp_r4, s8 *, 0) != func_0205860c(3)) {
        return 0;
    }
    temp_r7 = M2C_FIELD(temp_r4, u8 *, 5);
    if ((u32) temp_r7 <= func_02059150(M2C_FIELD(temp_r4, s8 *, 1), M2C_FIELD(temp_r4, s8 *, 2), temp_r5, temp_r6)) {
        return 1;
    }
    return 0;
}
