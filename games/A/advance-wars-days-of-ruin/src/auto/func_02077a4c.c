#include "m2c.h"

extern M2C_UNK data_02140f70;

void func_02077a4c(void) {
    M2C_FIELD(&data_02140f70, s32 *, 4)      = 0;
    M2C_FIELD((void *) 0x040004C8, s32 *, 0) = 0x20000000;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4) = 0x7FFF;
}
