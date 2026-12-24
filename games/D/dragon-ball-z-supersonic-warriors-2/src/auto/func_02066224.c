#include "m2c.h"

extern M2C_UNK data_020d6400;

void func_02066224(void) {
    M2C_FIELD(&data_020d6400, s8 *, 0x60) = 0;
    M2C_FIELD(&data_020d6400, s8 *, 8)    = 0;
    M2C_FIELD(&data_020d6400, s8 *, 0x24) = 0;
    M2C_FIELD(&data_020d6400, s8 *, 0x40) = 0;
}
