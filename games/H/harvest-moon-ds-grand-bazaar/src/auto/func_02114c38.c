#include "m2c.h"

extern M2C_UNK data_02280a50;
extern M2C_UNK data_02280a58;

M2C_UNK *func_02114c38(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02280a50, s32 *, 8)   = arg0;
    M2C_FIELD(&data_02280a50, s32 *, 0xC) = arg1;
    return &data_02280a58;
}
