#include "m2c.h"

extern M2C_UNK data_020d1d90;
extern M2C_UNK data_020d1d9c;

void func_02033b1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x280) = &data_020d1d90;
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_020d1d90;
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_020d1d9c;
}
