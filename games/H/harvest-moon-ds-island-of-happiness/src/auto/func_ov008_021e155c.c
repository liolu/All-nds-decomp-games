#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                      /* extern */

void func_ov008_021e155c(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        return;
    }
    func_ov008_021cdfd8();
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = 0;
}
