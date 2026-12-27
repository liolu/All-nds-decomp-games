#include "m2c.h"

extern M2C_UNK data_021cba2c;

void func_020bb42c(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_021cba2c, s32 *, 0) = 0;
        return;
    }
    M2C_FIELD(&data_021cba2c, s32 *, 4) = 0;
}
