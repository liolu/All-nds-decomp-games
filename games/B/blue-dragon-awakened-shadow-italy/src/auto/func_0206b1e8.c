#include "m2c.h"

extern M2C_UNK data_0210f210;
extern M2C_UNK data_0210f214;

M2C_UNK *func_0206b1e8(s32 arg0) {
    M2C_FIELD(&data_0210f210, s32 *, 4) = arg0;
    return &data_0210f214;
}
