#include "m2c.h"

M2C_UNK func_02037284();   /* extern */

void func_ov002_021cc000(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
    func_02037284(6, 4, 1);
    func_02037284(6, 4, 0);
    M2C_FIELD(arg0, s8 *, 0xB0) = 1;
}
