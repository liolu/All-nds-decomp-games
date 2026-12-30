#include "m2c.h"

void func_0205db2c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1A)                                  = 1;
    M2C_FIELD(arg0, s16 *, 0x1C)                                  = 0xBF;
    M2C_FIELD(arg0, s16 *, 0x1E)                                  = 0;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 2) * 2)), s16 *, 6) = arg1;
}
