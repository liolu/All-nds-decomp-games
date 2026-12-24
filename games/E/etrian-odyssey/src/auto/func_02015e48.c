#include "m2c.h"

extern M2C_UNK data_020e8570;

void func_02015e48(s32 arg0) {
    M2C_FIELD(&data_020e8570, s32 *, 0x54) = arg0;
    M2C_FIELD(&data_020e8570, s8 *, 0x58)  = 1;
}
