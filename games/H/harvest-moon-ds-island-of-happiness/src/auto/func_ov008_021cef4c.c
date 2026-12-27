#include "m2c.h"

void *func_ov008_021ae560();                        /* extern */
void *func_ov008_021cf5e4();                 /* extern */

s32 func_ov008_021cef4c(s32 arg0, void **arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_ov008_021ae560();
    if (temp_r0 == NULL) {
        return -1;
    }
    temp_r0_2 = func_ov008_021cf5e4(8);
    if (temp_r0_2 == NULL) {
        return -1;
    }
    M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) * *M2C_FIELD(temp_r0, s32 ***, 0xC);
    *arg1                          = temp_r0_2;
    return 0;
}
