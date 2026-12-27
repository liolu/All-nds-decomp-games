#include "m2c.h"

M2C_UNK func_021308e4();    /* extern */

void func_02130c5c(void **arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_021308e4(temp_r4, arg2, 0x100);
    M2C_FIELD(temp_r4, s32 *, 0x5B8) = arg1;
}
