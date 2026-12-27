#include "m2c.h"

extern M2C_UNK data_020d1828;
extern M2C_UNK data_020d1944;

void func_02061180(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1944;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1828;
    M2C_FIELD(arg0, s32 *, 8)      = -1;
}
