#include "m2c.h"

extern M2C_UNK data_020ad4e0;

void func_0201e8ec(s32 arg0) {
    M2C_FIELD(&data_020ad4e0, s32 *, 4) = (s32) (M2C_FIELD(&data_020ad4e0, s32 *, 4) & ~(1 << arg0));
}
