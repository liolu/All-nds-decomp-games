#include "m2c.h"

extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f7724;
extern M2C_UNK data_020f7758;
extern M2C_UNK data_020f776c;

void func_02060cb8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4)   = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020f7724;
    M2C_FIELD(arg0, M2C_UNK **, 4)   = &data_020f7758;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020f776c;
}
