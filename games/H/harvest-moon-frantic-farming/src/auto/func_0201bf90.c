#include "m2c.h"

extern M2C_UNK data_020f8860;

void func_0201bf90(s32 arg0) {
    M2C_FIELD(&data_020f8860, s32 *, 4) = (s32) (M2C_FIELD(&data_020f8860, s32 *, 4) & ~(1 << arg0));
}
