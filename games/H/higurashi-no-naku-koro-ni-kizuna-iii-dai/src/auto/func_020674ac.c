#include "m2c.h"

extern M2C_UNK data_0223f7a4;

void func_020674ac(void) {
    M2C_FIELD(&data_0223f7a4, u16 *, 0xE)  = (u16) M2C_FIELD(&data_0223f7a4, u16 *, 0x20);
    M2C_FIELD(&data_0223f7a4, s16 *, 0x1C) = 0;
    M2C_FIELD(&data_0223f7a4, s16 *, 0x10) = 0;
    M2C_FIELD(&data_0223f7a4, s16 *, 0xC)  = 1;
}
