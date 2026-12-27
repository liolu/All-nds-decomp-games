#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                   /* extern */
void *func_ov008_021d1778();                        /* extern */
M2C_UNK func_ov008_021e95d4();                   /* extern */

s32 func_ov008_021d24d0(void) {
    void *temp_r0;

    temp_r0 = func_ov008_021d1778();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_ov008_021e95d4(M2C_FIELD(temp_r0, s32 *, 0));
    func_ov008_021cdfd8(M2C_FIELD(temp_r0, s32 *, 8));
    func_ov008_021cdfd8(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}
