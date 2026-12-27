#include "m2c.h"

extern M2C_UNK data_0227e3e4;

void func_020f1438(void) {
    if (M2C_FIELD(&data_0227e3e4, s32 *, 8) == 4) {
        M2C_FIELD(&data_0227e3e4, s32 *, 8) = 5;
    }
}
