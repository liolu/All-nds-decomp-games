#include "m2c.h"

extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020ed4b4;
extern M2C_UNK data_020ed4e8;
extern M2C_UNK data_020ed4fc;

void func_0200f560(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ed4b4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed4e8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ed4fc;
}
