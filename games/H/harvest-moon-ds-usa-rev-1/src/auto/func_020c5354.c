#include "m2c.h"

extern M2C_UNK data_02195450;

void func_020c5354(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02195450;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
