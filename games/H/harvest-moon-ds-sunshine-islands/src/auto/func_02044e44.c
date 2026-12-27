#include "m2c.h"

extern M2C_UNK data_020bdf18;

void func_02044e44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdf18;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xE)     = 1;
}
