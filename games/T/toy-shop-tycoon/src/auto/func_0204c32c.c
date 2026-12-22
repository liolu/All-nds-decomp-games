#include "m2c.h"

M2C_UNK func_0205c0d0();       /* extern */

void func_0204c32c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x244);
    if (temp_r0 == 0) {
        return;
    }
    func_0205c0d0(temp_r0, 3, 0);
}
