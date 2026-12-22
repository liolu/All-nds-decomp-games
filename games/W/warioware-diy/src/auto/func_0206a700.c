#include "m2c.h"

extern M2C_UNK data_021ccd94;
extern M2C_UNK data_021ccd98;

M2C_UNK *func_0206a700(s32 arg0) {
    M2C_FIELD(&data_021ccd94, s32 *, 4) = arg0;
    return &data_021ccd98;
}
