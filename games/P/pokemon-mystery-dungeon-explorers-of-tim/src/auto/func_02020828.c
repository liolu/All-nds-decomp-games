#include "m2c.h"

extern M2C_UNK data_020a844c;

void func_02020828(s32 arg0) {
    M2C_FIELD(&data_020a844c, s32 *, 8) = (s32) (M2C_FIELD(&data_020a844c, s32 *, 8) | (1 << arg0));
}
