#include "m2c.h"

extern M2C_UNK data_02176278;

void func_02011f0c(s8 arg0, s32 arg1) {
    M2C_FIELD(&data_02176278, s8 *, 1)     = arg0;
    M2C_FIELD(&data_02176278, s32 *, 0x20) = arg1;
}
