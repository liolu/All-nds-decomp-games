#include "m2c.h"

extern M2C_UNK data_0213dcd0;
extern M2C_UNK data_0213dcd8;

M2C_UNK *func_02058acc(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0213dcd0, s32 *, 8)   = arg0;
    M2C_FIELD(&data_0213dcd0, s32 *, 0xC) = arg1;
    return &data_0213dcd8;
}
