#include "m2c.h"

M2C_UNK func_0204f7b8();                            /* extern */

void func_02064cf4(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        return;
    }
    func_0204f7b8();
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = 0;
}
