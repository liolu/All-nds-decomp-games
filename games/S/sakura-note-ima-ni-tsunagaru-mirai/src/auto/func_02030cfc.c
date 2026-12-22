#include "m2c.h"

extern M2C_UNK data_021b1d6c;

void func_02030cfc(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_021b1d6c, s8 *, 0x108) = arg0;
    M2C_FIELD(&data_021b1d6c, s8 *, 0x109) = arg1;
    *(s8 *) 0x0400104C                     = arg0 | (arg1 * 0x10);
}
