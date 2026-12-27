#include "m2c.h"

void *func_ov008_021d1778();                        /* extern */

u16 func_ov008_021d2510(void) {
    void *temp_r0;

    temp_r0 = func_ov008_021d1778();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        return M2C_FIELD(temp_r0, u16 *, 0x38);
    }
    return 0U;
}
