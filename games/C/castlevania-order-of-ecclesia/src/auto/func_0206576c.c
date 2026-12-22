#include "m2c.h"

extern M2C_UNK data_020f3674;
extern s32 data_02151224;

void func_0206576c(void) {
    if (M2C_FIELD(&data_020f3674, s32 *, 4) != 1) {
        return;
    }
    data_02151224 |= 2;
}
