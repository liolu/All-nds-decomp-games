#include "m2c.h"

extern M2C_UNK data_02197c9c;
extern M2C_UNK data_02197cb4;

void func_02136bf0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02197c9c;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_02197cb4;
    M2C_FIELD(arg0, s32 *, 0x1BC)     = 0;
}
