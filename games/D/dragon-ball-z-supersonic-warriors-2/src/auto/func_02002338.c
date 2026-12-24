#include "m2c.h"

extern M2C_UNK data_020d515c;

void func_02002338(s16 arg0) {
    M2C_FIELD(&data_020d515c, s16 *, 0x28) = arg0;
    M2C_FIELD(&data_020d515c, s8 *, 0x37)  = 1;
}
