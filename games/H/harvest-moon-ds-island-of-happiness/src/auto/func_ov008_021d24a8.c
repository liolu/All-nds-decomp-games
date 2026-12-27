#include "m2c.h"

void *func_ov008_021d1778();                        /* extern */
M2C_UNK func_ov008_021e95ec();                   /* extern */

s32 func_ov008_021d24a8(void) {
    void *temp_r0;

    temp_r0 = func_ov008_021d1778();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_ov008_021e95ec(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
