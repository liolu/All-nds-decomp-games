#include "m2c.h"

s16 func_0200ee98(void *arg0) {
    s16 temp_r2;

    temp_r2                     = M2C_FIELD(arg0, s16 *, 0xE);
    M2C_FIELD(arg0, s16 *, 0xE) = 0x93;
    return temp_r2;
}
