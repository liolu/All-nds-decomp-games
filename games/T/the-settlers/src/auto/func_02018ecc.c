#include "m2c.h"

M2C_UNK func_0201a2bc();                 /* extern */

void func_02018ecc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 0) {
        return;
    }
    func_0201a2bc(temp_r0 + 0x1C, arg0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
