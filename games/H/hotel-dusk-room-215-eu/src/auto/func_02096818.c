#include "m2c.h"

extern M2C_UNK data_020ed360;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020fcdf8;
extern M2C_UNK data_020fce10;

void func_02096818(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fcdf8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020fce10;
}
