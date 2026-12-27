#include "m2c.h"

extern M2C_UNK data_020d1868;
extern M2C_UNK data_020d1944;

void func_02060898(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1944;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1868;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
}
