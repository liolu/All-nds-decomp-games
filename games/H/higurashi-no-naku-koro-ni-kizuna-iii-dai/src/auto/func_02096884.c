#include "m2c.h"

extern M2C_UNK data_022bb254;

void func_02096884(s8 arg0, s16 arg1) {
    M2C_FIELD(&data_022bb254, s8 *, 8)     = 0;
    M2C_FIELD(&data_022bb254, s8 *, 9)     = 1;
    M2C_FIELD(&data_022bb254, s8 *, 0xA)   = 1;
    M2C_FIELD(&data_022bb254, s8 *, 0xB)   = 1;
    M2C_FIELD(&data_022bb254, s8 *, 0x10)  = arg0;
    M2C_FIELD(&data_022bb254, s16 *, 0x12) = arg1;
}
