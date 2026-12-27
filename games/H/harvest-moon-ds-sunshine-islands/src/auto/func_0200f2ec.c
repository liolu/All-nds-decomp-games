#include "m2c.h"

extern M2C_UNK data_020ce100;

void func_0200f2ec(s32 arg0) {
    M2C_FIELD(&data_020ce100, s32 *, 4) = (s32) (M2C_FIELD(&data_020ce100, s32 *, 4) & ~(1 << arg0));
}
