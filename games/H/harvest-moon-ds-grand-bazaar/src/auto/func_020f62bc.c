#include "m2c.h"

extern M2C_UNK data_0227e4a4;

void func_020f62bc(void) {
    if (M2C_FIELD(&data_0227e4a4, s32 *, 0) != 9) {
        M2C_FIELD(&data_0227e4a4, s32 *, 0) = 0;
        M2C_FIELD(&data_0227e4a4, s32 *, 4) = 0;
    }
}
