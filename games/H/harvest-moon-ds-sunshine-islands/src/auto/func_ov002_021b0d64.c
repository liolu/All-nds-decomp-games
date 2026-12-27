#include "m2c.h"

M2C_UNK func_ov002_021b17e4();          /* extern */

void func_ov002_021b0d64(void *arg0, s8 arg1) {
    s8 temp_r2;

    func_ov002_021b17e4((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 8), 1);
    temp_r2 = M2C_FIELD(arg0, s8 *, 0x14);
    if (temp_r2 != -1) {
        func_ov002_021b17e4((temp_r2 * 0x1C) + M2C_FIELD(arg0, s32 *, 8), 0);
    }
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}
