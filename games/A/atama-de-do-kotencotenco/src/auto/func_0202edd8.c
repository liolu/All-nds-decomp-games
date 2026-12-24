#include "m2c.h"

s32 func_02007580();                                /* extern */
extern M2C_UNK data_02047534;

void func_0202edd8(void) {
    M2C_FIELD(&data_02047534, s32 *, 0) = (s32) (func_02007580() & 0xFFF);
    M2C_FIELD(&data_02047534, s32 *, 4) = 0x5D588B65;
    M2C_FIELD(&data_02047534, s32 *, 8) = 0x269EC3;
}
