#include "m2c.h"

extern M2C_UNK data_021ccd94;
extern M2C_UNK data_021ccd9c;

M2C_UNK *func_0206a718(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_021ccd94, s32 *, 8)   = arg0;
    M2C_FIELD(&data_021ccd94, s32 *, 0xC) = arg1;
    return &data_021ccd9c;
}
