#include "m2c.h"

extern M2C_UNK data_020d1e34;
extern M2C_UNK data_020d1e40;

void func_02033be0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x280) = &data_020d1e34;
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_020d1e34;
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_020d1e40;
}
