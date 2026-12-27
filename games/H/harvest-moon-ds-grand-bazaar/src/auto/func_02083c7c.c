#include "m2c.h"

extern M2C_UNK data_0226e53c;

void func_02083c7c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0226e53c, s32 *, 0)   = 1;
    M2C_FIELD(&data_0226e53c, s32 *, 4)   = arg0;
    M2C_FIELD(&data_0226e53c, s32 *, 8)   = arg1;
    M2C_FIELD(&data_0226e53c, s16 *, 0xC) = 0;
}
