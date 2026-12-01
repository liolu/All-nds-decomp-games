#include "m2c.h"

s32 OS_GetConsoleType();

extern M2C_UNK data_021b06bc;

void func_02050ed8(void) {
    M2C_FIELD(&data_021b06bc, s32 *, 4) = 1;
}
