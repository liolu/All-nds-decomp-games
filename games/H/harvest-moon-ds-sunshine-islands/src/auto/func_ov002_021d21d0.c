#include "m2c.h"

extern M2C_UNK data_ov002_021dca90;
extern M2C_UNK data_ov002_021dcaac;

void func_ov002_021d21d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov002_021dca90;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_ov002_021dcaac;
    M2C_FIELD(arg0, s32 *, 0x1BC)     = 0;
}
