#include "m2c.h"

M2C_UNK func_ov002_02187048();          /* extern */

void func_ov002_0218c5ac(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r2 != -1) {
        func_ov002_02187048((temp_r2 * 0x24) + M2C_FIELD(arg0, s32 *, 0x10), 0);
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    func_ov002_02187048((arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0x10), 1);
}
