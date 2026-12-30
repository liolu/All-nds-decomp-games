#include "m2c.h"

extern M2C_UNK data_021f8140;

void func_020b90cc(s32 arg0) {
    M2C_FIELD(&data_021f8140, s32 *, 4) = (s32) (M2C_FIELD(&data_021f8140, s32 *, 4) & ~(1 << arg0));
}
