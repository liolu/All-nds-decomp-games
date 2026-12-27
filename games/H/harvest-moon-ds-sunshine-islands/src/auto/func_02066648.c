#include "m2c.h"

extern M2C_UNK data_020c0f58;
extern M2C_UNK data_020c0f98;

void func_02066648(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0f98;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0f58;
}
