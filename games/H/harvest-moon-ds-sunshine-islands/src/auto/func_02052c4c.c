#include "m2c.h"

M2C_UNK func_0202ba04();                /* extern */

void func_02052c4c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 == 0) {
        return;
    }
    func_0202ba04(temp_r0, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
