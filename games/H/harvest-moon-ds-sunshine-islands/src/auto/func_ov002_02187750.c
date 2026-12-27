#include "m2c.h"

extern M2C_UNK data_ov002_021d77ec;

void func_ov002_02187750(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d77ec;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
}
