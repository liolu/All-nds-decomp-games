#include "m2c.h"

M2C_UNK func_ov008_021e6930(); /* extern */

void func_ov008_021e6e00(void **arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov008_021e6930(temp_r4, arg2, 0x100);
    M2C_FIELD(temp_r4, s32 *, 0x5B8) = arg1;
}
