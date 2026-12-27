#include "m2c.h"

M2C_UNK func_02044ed0();                /* extern */

void func_02086a78(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 == 0) {
        return;
    }
    func_02044ed0(temp_r0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
