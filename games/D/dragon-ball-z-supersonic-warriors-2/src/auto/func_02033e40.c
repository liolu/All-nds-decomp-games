#include "m2c.h"

extern M2C_UNK data_020d2018;
extern M2C_UNK data_020d2020;

void func_02033e40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x280) = &data_020d2018;
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_020d2018;
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_020d2020;
}
