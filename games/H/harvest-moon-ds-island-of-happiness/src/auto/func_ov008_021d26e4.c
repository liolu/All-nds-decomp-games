#include "m2c.h"

s32 func_ov008_021ce020();                       /* extern */
void *func_ov008_021d1778();                        /* extern */

s32 func_ov008_021d26e4(void) {
    void *temp_r0;

    temp_r0 = func_ov008_021d1778();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 1;
    }
    if (func_ov008_021ce020(M2C_FIELD(temp_r0, s32 *, 8)) == 0) {
        return 1;
    }
    return 0;
}
