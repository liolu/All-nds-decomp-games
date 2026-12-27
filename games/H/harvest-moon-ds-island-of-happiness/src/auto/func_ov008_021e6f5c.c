#include "m2c.h"

s32 func_ov008_021e7380();           /* extern */
void *func_ov008_021e741c();                        /* extern */

s32 func_ov008_021e6f5c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_ov008_021e741c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    return func_ov008_021e7380(temp_r0, arg2);
}
