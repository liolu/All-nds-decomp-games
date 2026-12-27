#include "m2c.h"

extern M2C_UNK data_020bc3fc;
extern M2C_UNK data_020bc40c;

void func_0202e6e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc40c;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc3fc;
}
