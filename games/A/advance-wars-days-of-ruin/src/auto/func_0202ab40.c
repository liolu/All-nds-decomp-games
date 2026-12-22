#include "m2c.h"

extern M2C_UNK data_0213b2a0;

void func_0202ab40(s32 arg0) {
    M2C_FIELD(&data_0213b2a0, s32 *, 4) = (s32) (M2C_FIELD(&data_0213b2a0, s32 *, 4) & ~(1 << arg0));
}
