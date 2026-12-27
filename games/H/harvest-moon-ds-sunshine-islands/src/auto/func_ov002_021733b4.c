#include "m2c.h"

extern M2C_UNK data_020c0f98;
extern M2C_UNK data_ov002_021d58b8;

void func_ov002_021733b4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0f98;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d58b8;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
}
