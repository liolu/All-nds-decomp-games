#include "m2c.h"

extern M2C_UNK data_0227e344;

void func_020e8b7c(s32 arg0) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x40) - 9) > 1U) {
        M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x54) = arg0;
    }
}
