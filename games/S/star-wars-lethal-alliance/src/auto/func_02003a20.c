#include "m2c.h"

M2C_UNK func_02003a48();     /* extern */

void func_02003a20(void *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, u32 *, 0x13C) + arg1;
    M2C_FIELD(arg0, u32 *, 0x13C) = temp_r1;
    if (temp_r1 < 0x3CU) {
        return;
    }
    func_02003a48(arg0, arg0, 0);
}
