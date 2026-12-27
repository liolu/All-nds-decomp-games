#include "m2c.h"

extern M2C_UNK data_0217660c;

void func_020acc54(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217660c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
