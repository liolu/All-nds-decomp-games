#include "m2c.h"

extern M2C_UNK data_022bb254;

void func_02096bc4(s8 arg0) {
    M2C_FIELD(&data_022bb254, s8 *, 0xC)   = 0;
    M2C_FIELD(&data_022bb254, s8 *, 0xD)   = 0;
    M2C_FIELD(&data_022bb254, s8 *, 0xE)   = 1;
    M2C_FIELD(&data_022bb254, s8 *, 0xF)   = 0;
    M2C_FIELD(&data_022bb254, s8 *, 0x10)  = arg0;
    M2C_FIELD(&data_022bb254, s16 *, 0x12) = -1;
}
