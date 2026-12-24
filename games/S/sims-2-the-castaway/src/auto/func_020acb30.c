#include "m2c.h"

M2C_UNK func_02098e10(void *, M2C_UNK);             /* extern */

void *func_020acb30(void *arg0, s32 arg1, s32 arg2) {
    func_02098e10(arg0, 0);
    func_02098e10(arg0 + 8, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    return arg0;
}
