#include "m2c.h"

extern M2C_UNK data_020d9d1c;
extern M2C_UNK data_020d9d30;
extern M2C_UNK data_020d9d44;

void func_0200ad90(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9d44;
    M2C_FIELD(arg0, s32 *, 4)      = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9d30;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9d1c;
}
