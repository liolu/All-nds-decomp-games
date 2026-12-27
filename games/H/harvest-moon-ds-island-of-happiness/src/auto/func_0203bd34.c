#include "m2c.h"

extern M2C_UNK data_02107c10;

void func_0203bd34(s8 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(&data_02107c10, s8 *, 0) = arg0;
    M2C_FIELD(&data_02107c10, s8 *, 1) = arg1;
    M2C_FIELD(&data_02107c10, s8 *, 2) = arg2;
}
