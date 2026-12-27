#include "m2c.h"

extern M2C_UNK data_0218a390;

void func_020ba3a0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218a390;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
