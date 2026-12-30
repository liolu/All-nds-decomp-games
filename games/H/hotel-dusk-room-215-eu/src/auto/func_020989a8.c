#include "m2c.h"

M2C_UNK func_02098ae8();             /* extern */

void *func_020989a8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02098ae8(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x3088) = 0;
    M2C_FIELD(arg0, s32 *, 0x3094) = 0;
    return arg0;
}
