#include "m2c.h"

extern M2C_UNK data_020d8314;

void func_02097db4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d8314;
    M2C_FIELD(arg0, s8 *, 0xC)     = 2;
    M2C_FIELD(arg0, s8 *, 0xD)     = 2;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
}
