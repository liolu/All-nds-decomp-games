#include "m2c.h"

M2C_UNK func_02098a4c();             /* extern */

void *func_0209890c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02098a4c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x3088) = 0;
    M2C_FIELD(arg0, s32 *, 0x3094) = 0;
    return arg0;
}
