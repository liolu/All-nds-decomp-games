#include "m2c.h"

M2C_UNK func_0203e580();                /* extern */

void func_020a923c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_0203e580(temp_r0, 1);
}
