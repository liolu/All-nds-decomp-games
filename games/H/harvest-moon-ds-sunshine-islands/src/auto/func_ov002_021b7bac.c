#include "m2c.h"

M2C_UNK func_ov002_021b7694();          /* extern */

void func_ov002_021b7bac(void *arg0, M2C_UNK arg1, s32 arg2) {
    s8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s8 *, 0x20);
    if (arg2 > (s32) temp_r3) {
        return;
    }
    func_ov002_021b7694(arg1, temp_r3 - arg2);
}
