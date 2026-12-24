#include "m2c.h"

void *func_0205d79c(s32, M2C_UNK);                  /* extern */
s32 *func_02076354();                               /* extern */

s32 func_02058adc(M2C_UNK arg0) {
    s32 *temp_r0;
    s32 temp_r0_2;
    void *temp_r0_3;

    temp_r0 = func_02076354();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = *temp_r0;
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0_3 = func_0205d79c(temp_r0_2, arg0);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0_3, s8 *, 0x2B) == 1) {
        return 1;
    }
    return 0;
}
