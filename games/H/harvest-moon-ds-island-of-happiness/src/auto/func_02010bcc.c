#include "m2c.h"

extern M2C_UNK data_020e75c0;

void func_02010bcc(s32 arg0) {
    M2C_FIELD(&data_020e75c0, s32 *, 4) = (s32) (M2C_FIELD(&data_020e75c0, s32 *, 4) & ~(1 << arg0));
}
