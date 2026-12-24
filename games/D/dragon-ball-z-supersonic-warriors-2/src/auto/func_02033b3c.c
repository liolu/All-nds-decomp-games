#include "m2c.h"

extern M2C_UNK data_020d1df4;
extern M2C_UNK data_020d1dfc;

void func_02033b3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x280) = &data_020d1df4;
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_020d1df4;
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_020d1dfc;
}
