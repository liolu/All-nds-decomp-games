#include "m2c.h"

M2C_UNK func_02098b80(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void *func_0204eb18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02098b80(arg0 + 0xC, 0, 0, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x1C) = -1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0x100;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}
